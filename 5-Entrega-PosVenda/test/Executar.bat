@echo off
setlocal
cd /d "%~dp0"
for %%n in (01 02 03 04 05) do (
  echo Teste %%n
  simulador_cli.exe Teste-%%n.in data/parametros_simulacao.csv saida/%%n data/cenarios.csv || goto falha
)
echo Resultados em saida. Compare com esperado.
pause
exit /b 0
:falha
echo Falha na execucao. Verifique os arquivos.
pause
exit /b 1
