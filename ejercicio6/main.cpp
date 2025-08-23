#include <iostream>
#include "MyListaEnlasada.cpp"

using namespace std; // Para no escribir std:: en cada cout

int main()
{
    MyListaEnlazada *lista = new MyListaEnlazada();

    lista->insertar(10);
    lista->insertar(20);
    lista->insertar(30);
    lista->mostrar();

    delete lista; // Liberar memoria
    return 0;
}

///< summary>-----------------------------------------------------para copilar -----------------------------------------------------
/// g++ -o main main.cpp -std=c++17
///</>
/// <summary>-----------------------------------------------------Caso por puntero-----------------------------------------------------