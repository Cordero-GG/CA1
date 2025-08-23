cmake_minimum_required(VERSION 3.20)

# Crear ejecutable para este ejercicio
add_executable(ejercicio4
        main.cpp
        # Agrega aquí otros archivos .cpp si los tienes
)

# Configuración específica para este ejercicio
target_include_directories(ejercicio4 PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_features(ejercicio4 PRIVATE cxx_std_17)