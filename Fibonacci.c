#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int fib(int n);

int main() {
    int n, res;
    clock_t inicio, fin;
    double tiempo;

    printf("Este programa hace la serie de Fibonacci\n");
    printf("Ingrese un numero\n");
    scanf("%d", &n);
    inicio = clock(); //inicio del tiempo
    res = fib(n);
    fin = clock(); //fin del tiempo
    tiempo = (double)(fin - inicio) / CLOCKS_PER_SEC;
    printf("El resultado es %d\n", res);
    printf("Tiempo de ejecucion: %.4f segundos\n", tiempo);
    system("pause");
    return 0;
}

int fib(int n) {
    if (n >= 2) {
        return fib(n - 1) + fib(n - 2);
    } else {
        return n;
    }
}
