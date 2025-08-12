#include <iostream>
using namespace std;

int vec[10]; 

int cargarVector() {
    for (int i = 0; i < 10; i++) {
        cout << "Ingrese el elemento " << i + 1 << ": ";
        cin >> vec[i];
    }
    return 0; 
}


int verificarOrden() {
    for (int i = 0; i < 9; i++) { 
        if (vec[i] > vec[i + 1]) {
            cout << "El vector NO esta ordenado de menor a mayor";
            return 0;
        }
    }
    cout << "El vector está ordenado de menor a mayor";
    return 0;
}

int main() {
    cargarVector();
    verificarOrden();
    return 0;
}

