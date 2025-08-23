#include <iostream>
int main() {
    std::cout << "=== EJERCICIO 1: PUNTEROS  ===" << std::endl;
    // Stack: variable normal
    int numero = 10;
    std::cout << "Stack - numero: " << numero << std::endl;
    // Puntero a stack
    int* ptrStack = &numero;
    std::cout << "Puntero a stack - *ptrStack: " << *ptrStack << std::endl;
    // Heap: memoria dinámica
    int* ptrHeap = new int(20);
    std::cout << "Heap - *ptrHeap: " << *ptrHeap << std::endl;
    // Modificar valores
    *ptrStack = 30;
    *ptrHeap = 40;
    std::cout << "Después de modificar:" << std::endl;
    std::cout << "Stack - numero: " << numero << std::endl;
    std::cout << "Heap - *ptrHeap: " << *ptrHeap << std::endl;
    // Liberar memoria
    delete ptrHeap;
    return 0;
}