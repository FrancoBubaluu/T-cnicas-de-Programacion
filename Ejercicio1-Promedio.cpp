#include <iostream>
using namespace std;

float calcularPromedio(int matriz[][5], int filas, int columnas) {
    float promedio = 0;
    int total = 0;
    int cantidad = 0;

    for(int i = 0; i < filas; i++) {
        for(int j = 0; j < columnas; j++) {
            total += matriz[i][j];
            cantidad += 1;
        }
    }

    promedio = (float) total/cantidad;
    return promedio;
}

int main() {
    float promedio;
    int matriz[3][5] = {
        {2,4,5,2,1},
        {4,0,2,1,5},
        {7,10,2,3,4}
    };

    promedio = calcularPromedio(matriz, 3, 5);

    cout << "El promedio de la matriz es: " << promedio;
    return 0;
}