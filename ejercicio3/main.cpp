#include <iostream>
using namespace std;

int SumaPunteros(int *PunteroA, int *PunteroB)
{
    int Resultado = *PunteroA + *PunteroB;
    cout << "El resultado es:" <<Resultado << endl;
    return Resultado;
}
 int main()
{
    int valorA;
    int *PunteroA;
    int *PunteroB;
    int valorB;
    cout << "Ingrese el valor de A: ";
    cin >> valorA;
    PunteroA = &valorA;
    PunteroB = &valorB;
    cout << "Ingrese el valor de B: ";
    cin >> valorB;
    int ecuacion = SumaPunteros(PunteroA, PunteroB);
}

