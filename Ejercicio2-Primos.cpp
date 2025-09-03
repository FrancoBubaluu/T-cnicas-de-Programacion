#include <iostream>
using namespace std;

float calcularPromedioPrimos(int matriz[][5], int filas, int columnas) {
    int primosTotal = 0;
    int primosCantidad = 0;
    float promedio;

    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            int numero = matriz[i][j];

            if (numero > 1) {
                int divisor = 0;

                for (int b = 1; b <= 9; b++) { 
                    if (numero % b == 0) {
                        divisor++;
                    }
                }

                if (divisor == 2) {
                    primosTotal += numero;
                    primosCantidad++;
                }
            }
        }

        if (primosCantidad == 0) {
            promedio = 0;
        }
        else {
            promedio = (float) primosTotal / primosCantidad;
        }
    }
    
    return promedio;
}

int main() {
    float promedio;
    int matriz[3][5] = {
        {2, 4, 5, 2, 1}, // 2 5 2 2 5 7 2 3
        {4, 0, 2, 1, 5},
        {7, 10, 2, 3, 4}
    };

    promedio = calcularPromedioPrimos(matriz, 3, 5);

    if (promedio == 0) {
        cout << "No hay números primos en la matriz.";
    } else {
        cout << "El promedio de los numero primos es: " << promedio;
    }
    
    return 0;
}