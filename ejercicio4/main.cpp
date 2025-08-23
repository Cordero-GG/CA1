#include <iostream>
#include <ctime>

using namespace std;

int main() {
    const int tam = 5;
    srand(time(0));

    // STACK
    int arrStack[tam];
    cout << "STACK --------" << "\n";
    for (int i = 0 ; i < tam ; i++) {
        arrStack[i] = rand() % 100;
        cout << arrStack[i] << " ";
    }

    // HEAP
    int* arrHeap = new int[tam];
    cout << "\n" <<"HEAP --------" << "\n";
    for (int i = 0 ; i < tam ; i++) {
        arrHeap[i] = rand() % 100;
        cout << arrHeap[i] << " ";
    }
    delete[] arrHeap;


    return 0;
}