#include <iostream>
using namespace std;

int vec[8];

int sumaTotal() {
    int suma = 0;
    for (int i = 0; i < 8; i++) {
        suma += vec[i];
    }
    return suma;
}

int sumaMayores36() {
    int suma = 0;
    for (int i = 0; i < 8; i++) {
        if (vec[i] > 36) {
            suma += vec[i];
        }
    }
    return suma;
}

int contarMayores50() {
    int contador = 0;
    for (int i = 0; i < 8; i++) {
        if (vec[i] > 50) {
            contador++;
        }
    }
    return contador;
}

int main() {
    for (int i = 0; i < 8; i++) {
        cout << "Ingrese el elemento " << i + 1 << ": ";
        cin >> vec[i];
    }

    cout << "\nSuma total: " << sumaTotal() << endl;
    cout << "Suma de mayores a 36: " << sumaMayores36() << endl;
    cout << "Cantidad de mayores a 50: " << contarMayores50() << endl;

    
    cout << "Presione enter para salir...";
    cin.ignore(); 
    cin.get();    

    return 0;
}

