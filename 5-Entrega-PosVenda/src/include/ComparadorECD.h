#pragma once
#include <filesystem>
class SimuladorJanelaOperacional;

/// Compara alternativas de circulacao com o mesmo perfil de geopressoes.
class ComparadorECD {
public:
    static void executar(SimuladorJanelaOperacional& simulador,
                         const std::filesystem::path& entrada,
                         const std::filesystem::path& destino);
};
