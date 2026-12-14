#include "CalculadoraECD.h"
#include <cmath>
#include <stdexcept>
#include <string>
int main() {
    JanelaOperacional janela(4180., 14., 16.);
    if (std::abs(janela.calcularLargura()-2.) > 1e-10) return 1;
    CalculadoraECD c(13.9,980.,4180.);
    if (std::abs(c.calcularECD()-15.274236) > 0.0000005) return 2;
    if (c.avaliarJanela(janela).find("dentro") == std::string::npos) return 3;
    if (CalculadoraECD(14,0,4180).avaliarJanela(janela).find("kick")==std::string::npos) return 4;
    if (CalculadoraECD(16,0,4180).avaliarJanela(janela).find("perdas")==std::string::npos) return 5;
    try { CalculadoraECD(14,0,0).calcularECD(); }
    catch(const std::invalid_argument&) { return 0; }
    return 6;
}
