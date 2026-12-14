
# Table of Contents

1.  [Nome do Desafio Tecnológico](#orga63642c)
    1.  [Determinação da janela operacional de perfuração e avaliação da densidade equivalente de circulação](#org2ebec41)
    2.  [Documentos relacionados ao desafio tecnológico](#org855260d)
2.  [Nome do Software (ou Biblioteca):](#org8132f6f)
3.  [Resumo e/ou informação extra:](#org72ffa40)
4.  [Versão:](#org10111d4)
5.  [Data:](#orgf581e60)
6.  [Autor de Contato:](#org50824d1)
7.  [Lista dos Autores:](#orgdcfbf20)
8.  [Áreas de pesquisa vinculadas:](#org3e9046d)
9.  [Vinculo com:](#org3a88e7c)
10. [Paradigmas:](#orgbece9a4)
11. [Tipo de Interface:](#orgdcc4e41)
12. [Plataformas Suportadas:](#org5edb591)
13. [Linguagens Utilizadas:](#orgb633128)
14. [Bibliotecas Utilizadas (dependências):](#org22706d5)
15. [Softwares utilizados (dependências)](#orga7939eb)
16. [Tipo de Licença:](#orga5804b1)
17. [Novas Versões](#orgf4e6c94)
18. [Links:](#org3498266)
19. [Vinculo com:](#org7997b0d)
20. [Links:](#org1611c19)
21. [Todo](#org0b6cfa5)
    1.  [Atividades a serem desenvolvidas](#org1c7467e)



<a id="orga63642c"></a>

# Nome do Desafio Tecnológico


<a id="org2ebec41"></a>

## Determinação da janela operacional de perfuração e avaliação da densidade equivalente de circulação


<a id="org855260d"></a>

## Documentos relacionados ao desafio tecnológico

-   [Manual Técnico](5-Entrega-PosVenda/ManualTecnico.pdf) — modelos e equações da janela operacional.
-   [Manual do Usuário](5-Entrega-PosVenda/ManualDoUsuario.pdf) — dados de entrada, simulação e interpretação dos resultados.
-   [Manual do Desenvolvedor](5-Entrega-PosVenda/ManualDoDesenvolvedor.pdf) — arquitetura e implementação do simulador.


<a id="org8132f6f"></a>

# Nome do Software (ou Biblioteca):

-   Simulador de Janela Operacional de Perfuração (SJOP).


<a id="org72ffa40"></a>

# Resumo e/ou informação extra:

-   O SJOP permite estudar como a janela operacional de perfuração varia com a profundidade. A partir de dados de poço em formato CSV, o simulador calcula os gradientes de pressão de poros e de fratura, que definem os limites inferior e superior da janela. Na profundidade escolhida, o usuário pode verificar se a densidade equivalente de circulação (ECD) está abaixo, dentro ou acima desse intervalo.
-   A versão 1.0 analisa uma condição de circulação por vez. A versão 2.0 permite comparar, para o mesmo poço, diferentes valores de densidade do fluido e perda de carga. Para cada cenário, o simulador informa a ECD e a margem até cada limite da janela.


<a id="org10111d4"></a>

# Versão:

-   2.0.


<a id="orgf581e60"></a>

# Data:

-   Dezembro de 2026.


<a id="org50824d1"></a>

# Autor de Contato:

-   Arthur Versiani Gomes da Silva <arthursilva@lenep.uenf.br>
-   Augusto Caio Rotte Fernandes Oliveira <augustooliveira@lenep.uenf.br>
-   André Duarte Bueno <andreduartebueno@gmail.com>


<a id="orgdcfbf20"></a>

# Lista dos Autores:

-   Arthur Versiani Gomes da Silva <arthursilva@lenep.uenf.br>
-   Augusto Caio Rotte Fernandes Oliveira <augustooliveira@lenep.uenf.br>
-   André Duarte Bueno <andreduartebueno@gmail.com>


<a id="org3e9046d"></a>

# Áreas de pesquisa vinculadas:

-   Modelagem Matemática Computacional
-   Engenharia de Poço e Perfuração
-   Geomecânica e Geopressões
-   Petrofísica
-   Hidráulica de Perfuração


<a id="org3a88e7c"></a>

# Vinculo com:

-   [Trabalho da disciplina Projeto de Software Aplicado à Engenharia](https://sites.google.com/view/professorandreduartebueno/ensino/projeto-de-software-aplicado).
-   A metodologia utilizada é descrita [aqui](https://github.com/ldsc/LDSC-ProjetoEngenharia-0-Metodologia-Instrucoes-Etapas).
-   Uma lista de outros projetos desenvolvidos no LDSC é disponibilizado [aqui](https://github.com/ldsc/LDSC-ProjetoEngenharia-0-Metodologia-Instrucoes-Etapas).


<a id="orgbece9a4"></a>

# Paradigmas:

-   POO - Programação Orientada a Objeto (códigos em C++)


<a id="orgdcc4e41"></a>

# Tipo de Interface:

-   Terminal, com geração de gráficos pelo gnuplot.
-   Interface gráfica opcional em Qt 6 Widgets.


<a id="org5edb591"></a>

# Plataformas Suportadas:

-   GNU/Linux e Windows de 64 bits. Compilação e testes automatizados verificados em GNU/Linux.


<a id="orgb633128"></a>

# Linguagens Utilizadas:

-   C++17.


<a id="org22706d5"></a>

# Bibliotecas Utilizadas (dependências):

-   Biblioteca padrão do C++17, incluindo `std::filesystem`.
-   Qt 6 Widgets (apenas para a interface gráfica) - <https://www.qt.io/>.


<a id="orga7939eb"></a>

# Softwares utilizados (dependências)

-   Compilador compatível com C++17 e CMake 3.20 ou superior para compilação.
-   gnuplot <http://www.gnuplot.info/> para geração dos gráficos.


<a id="orga5804b1"></a>

# Tipo de Licença:

-   GNU General Public License, versão 3 (GPLv3).


<a id="orgf4e6c94"></a>

# Novas Versões

-   Entre em contato com o Prof. André Duarte Bueno <bueno@lenep.uenf.br>
    para que o mesmo gere um novo projeto no github do ldsc para que você (e sua equipe) possam trabalhar na nova versão.
-   Se este projeto tem como número de versão 1.0 a nova versão deverá ser 2.0 e assim sucessivamente.
-   Os nomes dos autores originais deve ser preservada na nova versão, ou seja, adicione a informação do número da versão, os nomes dos membros da nova equipe, mas jamais apague os nomes dos autores originais (isto seria plágio).
-   Na descrição do projeto informe que trata-se de uma nova versão, que tem como base a versão anterior e DESTAQUE COM CLAREZA E OBJETIVIDADE QUAIS AS NOVIDADES DA NOVA VERSÃO.


<a id="org3498266"></a>

# Links:

-   [Site do Professor André Duarte Bueno](https://sites.google.com/view/professorandreduartebueno/).
-   [Site do LDSC no github](https://github.com/ldsc).
-   [Site do LENEP](https://uenf.br/cct/lenep).


<a id="org7997b0d"></a>

# Vinculo com:

-   Em alguns casos a versão 1 foi desenvolvida utilizando a metodologia antiga. Nestes casos é necessário copiar os dados da nova versão para a versão antiga. De forma que as próximas versões devem usar a metodologia descrita [aqui](https://github.com/ldsc/LDSC-ProjetoEngenharia-0-Metodologia-Instrucoes-Etapas).
    Havendo dúvidas consulte o professor.
-   [Trabalho da disciplina Projeto de Software Aplicado à Engenharia](https://sites.google.com/view/professorandreduartebueno/ensino/projeto-de-software-aplicado).
-   Uma lista de outros projetos desenvolvidos no LDSC é disponibilizado [aqui](https://github.com/ldsc/LDSC-ProjetoEngenharia-0-Metodologia-Instrucoes-Etapas).


<a id="org1611c19"></a>

# Links:

-   [Site do Professor André Duarte Bueno](https://sites.google.com/view/professorandreduartebueno/).
-   [Site do LDSC no github](https://github.com/ldsc).
-   [Site do LENEP](https://uenf.br/cct/lenep).


<a id="org0b6cfa5"></a>

# Todo


<a id="org1c7467e"></a>

## TODO Atividades a serem desenvolvidas

-   Validar os cinco casos de teste no Windows e comparar os resultados com os arquivos de referência.
-   Conferir se a interface gráfica e o terminal apresentam a mesma classificação da ECD para os mesmos dados de entrada.
