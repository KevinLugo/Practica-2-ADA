#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE1 1000
#define SIZE2 10000
#define SIZE3 100000

void llenarCadena(int *cadena, int size);
void mostrarCadena(int *cadena, int size);
int buscarNumero(int *cadena, int size, int numero);

int main() {
    int *cadena1 = malloc(SIZE1 * sizeof(int));
    int *cadena2 = malloc(SIZE2 * sizeof(int));
    int *cadena3 = malloc(SIZE3 * sizeof(int));
    int opcion, numero, posicion;

    if (!cadena1 || !cadena2 || !cadena3) {
        printf("Error al asignar memoria\n");
        return 1;
    }

    srand(time(NULL)); // Semilla para números aleatorios

    printf("Seleccione una cadena:\n");
    printf("1. Cadena de 10^3 elementos\n");
    printf("2. Cadena de 10^4 elementos\n");
    printf("3. Cadena de 10^5 elementos\n");
    scanf("%d", &opcion);

    printf("Ingrese el numero que desea buscar (entre 0 y 99):\n");
    scanf("%d", &numero);

    if (numero >= 0 && numero <= 99) {
        clock_t inicio = clock(); //inicio del tiempo

        switch (opcion) {
            case 1:
                llenarCadena(cadena1, SIZE1);
                mostrarCadena(cadena1, SIZE1);
                posicion = buscarNumero(cadena1, SIZE1, numero);
                break;
            case 2:
                llenarCadena(cadena2, SIZE2);
                mostrarCadena(cadena2, SIZE2);
                posicion = buscarNumero(cadena2, SIZE2, numero);
                break;
            case 3:
                llenarCadena(cadena3, SIZE3);
                mostrarCadena(cadena3, SIZE3);
                posicion = buscarNumero(cadena3, SIZE3, numero);
                break;
            default:
                printf("Opcion invalida\n");
                free(cadena1); free(cadena2); free(cadena3);
                return 1;
        }

        clock_t fin = clock(); //fin del tiempo
        double tiempo = (double)(fin - inicio) / CLOCKS_PER_SEC;

        if (posicion != -1) {
            printf("Numero %d encontrado en la posicion %d\n", numero, posicion);
        } else {
            printf("Numero %d no encontrado en la cadena\n", numero);
        }

        printf("Tiempo de ejecucion: %.4f segundos\n", tiempo);
    } else {
        printf("Eligio un numero fuera del rango de 0 a 99\n");
    }

    free(cadena1);
    free(cadena2);
    free(cadena3);
    system("pause");
    return 0;
}

void llenarCadena(int *cadena, int size) {
    for (int i = 0; i < size; i++) {
        cadena[i] = rand() % 100;
    }
}

void mostrarCadena(int *cadena, int size) {
    printf("Mostrando la cadena completa (%d elementos):\n", size);
    for (int i = 0; i < size; i++) {
        printf("%d ", cadena[i]);
        if ((i + 1) % 20 == 0) printf("\n");
    }
    printf("\n");
}

int buscarNumero(int *cadena, int size, int numero) {
    for (int i = 0; i < size; i++) {
        if (cadena[i] == numero) {
            return i;
        }
    }
    return -1;
}
