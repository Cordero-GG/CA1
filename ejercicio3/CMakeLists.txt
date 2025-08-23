cmake_minimum_required(VERSION 3.20)

# Crear ejecutable para este ejercicio
add_executable(ejercicio3
        main.cpp
        # Agrega aquí otros archivos .cpp si los tienes
)

# Configuración específica para este ejercicio
target_include_directories(ejercicio3 PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_features(ejercicio3 PRIVATE cxx_std_17)