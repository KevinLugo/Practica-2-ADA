#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;

    int *L = malloc(n1 * sizeof(int));
    int *R = malloc(n2 * sizeof(int));

    if (!L || !R) {
        printf("Error al reservar memoria en merge\n");
        exit(1);
    }

    for (int i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k++] = L[i++];
        } else {
            arr[k++] = R[j++];
        }
    }

    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];

    free(L);
    free(R);
}

void merge_sort(int arr[], int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2;
        merge_sort(arr, l, m);
        merge_sort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

int main() {
    int n;
    printf("Ingrese el tamaño del arreglo (max 100000): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100000) {
        printf("Tamaño inválido.\n");
        return 1;
    }

    int *arr = malloc(n * sizeof(int));
    if (!arr) {
        printf("Error al reservar memoria.\n");
        return 1;
    }

    srand(time(NULL)); // inicializar aleatorio

    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100000;  // datos aleatorios
    }

    printf("\nEjecutando Merge Sort...\n");

    clock_t inicio = clock();
    merge_sort(arr, 0, n - 1);
    clock_t fin = clock();

    double tiempo = (double)(fin - inicio) / CLOCKS_PER_SEC;

    printf("Primeros 50 elementos ordenados:\n");
    for (int i = 0; i < (n < 50 ? n : 50); i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\nTiempo de ejecución: %.6f segundos\n", tiempo);

    free(arr);
    return 0;
}
