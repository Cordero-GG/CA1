#include <iostream>
#include <list>
using namespace std;

int main()
{
    //Ejemplo de puntero en Stack
    int edad = 20;
    int *PunteroEdad = &edad;
    cout<< "La dirección del puntero edad es: " << PunteroEdad << endl;
    cout <<"El valor del puntero edad es:" << *PunteroEdad << endl;


    //Ejemplo de punteor en Heap
    int *PunteroHeap;
    PunteroHeap = new int(100);

    cout<<"La dirección de memoria del puntero en Heap es:" << PunteroHeap << endl;
    cout<< "El valor del puntero en Heao es de:" << *PunteroHeap << endl;

    delete PunteroHeap;

}