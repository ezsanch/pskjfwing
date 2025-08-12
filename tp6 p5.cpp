#include <iostream>
using namespace std;

float alturas[5];

int cargarVector() {
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese la altura de la persona " << i + 1 << ": ";
        cin >> alturas[i];
    }
    return 0; 
}
float calcularPromedio(float v[5]) {
    float suma = 0;
    for (int i = 0; i < 5; i++) {
        suma += v[i];
    }
    return suma / 5;
}


int contarAltasBajas(float promedio) {
    int masAltas = 0, masBajas = 0;
    for (int i = 0; i < 5; i++) {
        if (alturas[i] > promedio) {
            masAltas++;
        } else if (alturas[i] < promedio) {
            masBajas++;
        }
    }
    cout << "Personas más altas que el promedio: " << masAltas << endl;
    cout << "Personas más bajas que el promedio: " << masBajas << endl;
    return 0;
}

int main() {
    cargarVector();

    float promedio = calcularPromedio(alturas);
    cout << "Promedio de alturas: " << promedio << endl;

    contarAltasBajas(promedio);

    return 0;
}

