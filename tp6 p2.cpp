#include <iostream>
using namespace std;


int cargarVector(int v[5]) {
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese el elemento " << i + 1 << ": ";
        cin >> v[i];
    }
    return 0; 
}


int mostrarVector(int v[5]) {
    cout << "Contenido del vector: ";
    for (int i = 0; i < 5; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    return 0;
}

int main() {
    int vec[5]; 

    cargarVector(vec);   
    mostrarVector(vec);  

    

    return 0;
}

