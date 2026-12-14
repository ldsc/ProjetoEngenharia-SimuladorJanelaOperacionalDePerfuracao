cmake_minimum_required(VERSION 3.20)
project(SJOP VERSION 2.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
if(MSVC)
  add_compile_options(/utf-8)
endif()
add_library(sjop
    src/CalculadoraECD.cpp
    src/Camada.cpp
    src/ComparadorECD.cpp
    src/JanelaOperacional.cpp
    src/ModeloFratura.cpp
    src/ModeloGeopressoes.cpp
    src/ModeloPetrofisico.cpp
    src/ParametrosSimulacao.cpp
    src/Poco.cpp
    src/Resultados.cpp
    src/SimuladorJanelaOperacional.cpp)
target_include_directories(sjop PUBLIC include)
add_executable(simulador_cli src/main.cpp)
target_link_libraries(simulador_cli PRIVATE sjop)
file(COPY data DESTINATION "${CMAKE_BINARY_DIR}")
option(SJOP_GUI "Compilar a interface Qt 6" OFF)
if(SJOP_GUI)
  find_package(Qt6 REQUIRED COMPONENTS Widgets)
  add_executable(simulador_gui WIN32 src/main_gui.cpp gui/MainWindow.cpp gui/MainWindow.h)
  set_target_properties(simulador_gui PROPERTIES AUTOMOC ON)
  target_include_directories(simulador_gui PRIVATE gui)
  target_link_libraries(simulador_gui PRIVATE sjop Qt6::Widgets)
endif()
include(CTest)
if(BUILD_TESTING)
  add_executable(unidades ../test/unidades.cpp)
  target_link_libraries(unidades PRIVATE sjop)
  add_test(NAME unidades COMMAND unidades)
  foreach(n RANGE 1 5)
    add_test(NAME poco_0${n} COMMAND ${CMAKE_COMMAND}
      "-DCLI=$<TARGET_FILE:simulador_cli>" "-DN=0${n}" "-DV=2"
      -P "${CMAKE_CURRENT_SOURCE_DIR}/../test/conferir.cmake")
  endforeach()
endif()
