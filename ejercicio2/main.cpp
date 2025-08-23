#include <iostream>
int main() {
    std::cout << "EJERCICIO 2: SHALLOW COPY" << std::endl;
    // Se crea un array en heap
    int* original = new int[3]{1, 2, 3};
    // Shallow copy
    int* copia = original;
    std::cout << "Original: " << original[0] << ", " << original[1] << ", " << original[2] << std::endl;
    std::cout << "Copia: " << copia[0] << ", " << copia[1] << ", " << copia[2] << std::endl;
    // Modificación por medio de copia
    copia[1] = 999;
    std::cout << "Después de modificar copia[1] = 999:" << std::endl;
    std::cout << "Original: " << original[0] << ", " << original[1] << ", " << original[2] << std::endl;
    std::cout << "Copia: " << copia[0] << ", " << copia[1] << ", " << copia[2] << std::endl;
    std::cout << "Misma dirección de memoria: " << original << " == " << copia << std::endl;
    // Liberar memoria
    delete[] original;
    return 0;
}