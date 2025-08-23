#include <iostream>
using namespace std;

int sumarPunteros (int* ptr1, int* ptr2) {
    return *ptr1 + *ptr2;
}

int main() {
    int num1 = 5;
    int num2 = 10;

    int* ptr1 = &num1;
    int* ptr2 = &num2;

    cout << "El resultado es: " << sumarPunteros(ptr1, ptr2);

    return 0;
}

