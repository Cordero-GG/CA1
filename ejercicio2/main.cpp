#include <iostream>
using namespace std;

int main() {
    int numero = 25;

    // Shallow copy: dos punteros apuntando a la MISMA dirección
    int *puntero1 = &numero;
    int *puntero2 = puntero1;  // ¡Shallow copy! Ambos apuntan al mismo lugar

    cout << "=== VALORES INICIALES ===" << endl;
    cout << "El valor de numero es: " << numero << endl;
    cout << "-----------------------------" << endl;
    cout << "Puntero1 apunta a: " << puntero1 << endl;  // Dirección a la que apunta
    cout << "Direccion de memoria de puntero1: " << &puntero1 << endl; // Dirección del puntero mismo
    cout << "Valor al que apunta puntero1: " << *puntero1 << endl;
    cout << "-----------------------------" << endl;
    cout << "Puntero2 apunta a: " << puntero2 << endl;  // Dirección a la que apunta
    cout << "Direccion de memoria de puntero2: " << &puntero2 << endl; // Dirección del puntero mismo
    cout << "Valor al que apunta puntero2: " << *puntero2 << endl;

    // === DEMOSTRACIÓN DE SHALLOW COPY ===
    cout << "\n=== MODIFICANDO A TRAVÉS DE PUNTERO1 ===" << endl;
    *puntero1 = 100;  // Modifico el valor apuntado

    cout << "Ahora numero vale: " << numero << endl;
    cout << "*puntero1 vale: " << *puntero1 << endl;
    cout << "*puntero2 vale: " << *puntero2 << endl;  // ¡Se modificó también!

    cout << "\n=== MODIFICANDO A TRAVÉS DE PUNTERO2 ===" << endl;
    *puntero2 = 200;  // Modifico el valor apuntado

    cout << "Ahora numero vale: " << numero << endl;
    cout << "*puntero1 vale: " << *puntero1 << endl;  // ¡Se modificó también!
    cout << "*puntero2 vale: " << *puntero2 << endl;

    // === DEMOSTRACIÓN DE QUE APUNTAN AL MISMO LUGAR ===
    cout << "\n=== VERIFICACIÓN DE SHALLOW COPY ===" << endl;
    cout << "puntero1 apunta a: " << puntero1 << endl;
    cout << "puntero2 apunta a: " << puntero2 << endl;
    cout << "¿Apuntan al mismo lugar? " << (puntero1 == puntero2 ? "SÍ" : "NO") << endl;

    return 0;
}