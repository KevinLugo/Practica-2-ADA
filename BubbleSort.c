// Autor: Ajal Garcia Angel Emanuel
// Algoritmo: Bubble Sort con medición de tiempo
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Bubble Sort clásico (orden ascendente)
void bubble_sort(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int tamanos[] = {1000, 10000, 100000}; // tamaños de prueba
    int num_tamanos = 3;

    srand(time(NULL)); // inicializar aleatorios

    for (int t = 0; t < num_tamanos; t++) {
        int n = tamanos[t];
        int *arr = (int *) malloc(n * sizeof(int));  // 🔹 Corregido: puntero
        if (!arr) {
            printf("Error al asignar memoria\n");
            return 1;
        }

        // llenar arreglo con valores aleatorios
        for (int i = 0; i < n; i++) {
            arr[i] = rand() % (n * 10) + 1;
        }

        printf("\nPrueba con n = %d\n", n);

        // medir tiempo de ordenamiento
        clock_t inicio = clock();
        bubble_sort(arr, n);
        clock_t fin = clock();

        double tiempo = (double)(fin - inicio) / CLOCKS_PER_SEC;
        printf("Tiempo de ejecución (Bubble Sort): %.6f segundos\n", tiempo);

        free(arr); // liberar memoria
    }

    return 0;
}