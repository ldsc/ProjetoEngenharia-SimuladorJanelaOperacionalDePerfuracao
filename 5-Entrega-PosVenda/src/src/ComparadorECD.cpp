#include "ComparadorECD.h"
#include "SimuladorJanelaOperacional.h"
#include <cmath>
#include <fstream>
#include <iomanip>
#include <sstream>
#include <stdexcept>

void ComparadorECD::executar(SimuladorJanelaOperacional& sim,
                             const std::filesystem::path& entrada,
                             const std::filesystem::path& destino) {
    std::ifstream arquivo(entrada);
    std::string linha;
    auto ler = [&]() {
        if (!std::getline(arquivo, linha)) return false;
        if (!linha.empty() && linha.back() == '\r') linha.pop_back();
        return true;
    };
    if (!ler() || linha != "lama_ppg,perda_psi,profundidade_m")
        throw std::runtime_error("Arquivo de cenarios ausente ou cabecalho invalido.");

    // So grava o relatorio quando todas as linhas passam na verificacao.
    std::ostringstream tabela;
    tabela << "cenario,lama_ppg,perda_psi,profundidade_m,camada_m,ecd_ppg,gp_ppg,gf_ppg,"
              "margem_gp_ppg,margem_gf_ppg,classificacao\n" << std::fixed << std::setprecision(6);
    int id = 0;
    while (ler()) {
        std::istringstream campos(linha);
        double lama, perda, z;
        char a, b;
        if (!(campos >> lama >> a >> perda >> b >> z) || a != ',' || b != ',' ||
            !(campos >> std::ws).eof() || !std::isfinite(lama) || !std::isfinite(perda) ||
            !std::isfinite(z) || lama <= 0 || perda < 0 || z <= 0 ||
            z > sim.getPoco().getProfundidadeMaxima())
            throw std::runtime_error("Cenario invalido na linha " + std::to_string(id + 2));
        sim.avaliarECD(lama, perda, z);
        const auto& r = sim.getResultados();
        const double e = r.getECDCalculada(), gp = r.getGradientePoroECD(),
                     gf = r.getGradienteFraturaECD();
        if (!std::isfinite(e)) throw std::runtime_error("ECD nao finita.");
        tabela << ++id << ',' << lama << ',' << perda << ',' << z << ','
               << r.getProfundidadeECD() << ',' << e << ',' << gp << ',' << gf << ','
               << e - gp << ',' << gf - e << ',' << r.getClassificacaoECD() << '\n';
    }
    if (!id || arquivo.bad()) throw std::runtime_error("Falha na leitura dos cenarios.");
    std::ofstream saida(destino);
    saida << tabela.str();
    saida.close();
    if (!saida) throw std::runtime_error("Erro ao gravar a comparacao.");
}
