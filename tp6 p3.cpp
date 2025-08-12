#include <iostream>
using namespace std;

int vec1[5], vec2[5], vec3[5]; 

int cargarVector(int v[]) {
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese el elemento " << i + 1 << ": ";
        cin >> v[i];
    }
    return 0; 
}


int sumarVectores(int a[], int b[], int c[]) {
    for (int i = 0; i < 5; i++) {
        c[i] = a[i] + b[i];
    }
    return 0;
}


int imprimirVector(int v[]) {
    for (int i = 0; i < 5; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    return 0;
}

int main() {
    cout << "Carga del primer vector:" << endl;
    cargarVector(vec1);

    cout << "\nCarga del segundo vector:" << endl;
    cargarVector(vec2);

    sumarVectores(vec1, vec2, vec3);

    cout << "\nPrimer vector: ";
    imprimirVector(vec1);

    cout << "Segundo vector: ";
    imprimirVector(vec2);

    cout << "Vector suma: ";
    imprimirVector(vec3);

    return 0;
}

