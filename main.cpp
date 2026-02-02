/*
*********************************************************************

Tarea 1. Programación de una solución paralela.
Isai Ambrocio - A01625101.

*********************************************************************
*/

// Librerias
#include <iostream>
#include <omp.h>

#define N 2000
#define chunk 50
#define mostrar 20

using namespace std;

// Se llama a la función para imprimir el arreglo.
void imprimeArreglo(float *d);

int main()
{
    cout << "Sumando Arreglos en Paralelo!\n";

    float a[N], b[N], c[N];
    int i;

    // Inicializar arreglos
    for (i = 0; i < N; i++)
    {
        a[i] = i * 10;
        b[i] = (i + 3) * 3.7f;
    }

    int pedazos = chunk;

    // Paralelización OpenMP
    #pragma omp parallel for shared(a,b,c,pedazos) private(i) schedule(static,pedazos)
    for (i = 0; i < N; i++)
        c[i] = a[i] + b[i];

    // Mostrar resultados
    cout << "Primeros " << mostrar << " de a:\n";
    imprimeArreglo(a);

    cout << "Primeros " << mostrar << " de b:\n";
    imprimeArreglo(b);

    cout << "Primeros " << mostrar << " de c:\n";
    imprimeArreglo(c);
    

    return 0;
}

void imprimeArreglo(float *d)
{
    for (int x = 0; x < mostrar; x++)
        cout << d[x] << " - ";

    cout << endl;
}

