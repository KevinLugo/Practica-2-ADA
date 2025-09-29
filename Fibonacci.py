import time

def fib(n):
    if n >= 2:
        return fib(n - 1) + fib(n - 2)
    else:
        return n

def main():
    print("Este programa hace la serie de Fibonacci")
    try:
        n = int(input("Ingrese un numero: "))
    except ValueError:
        print("Entrada invalida. Debe ser un numero entero.")
        return

    inicio = time.time()  #inicio del tiempo

    res = fib(n)

    fin = time.time()  #fin del tiempo
    tiempo = fin - inicio

    print(f"El resultado es {res}")
    print(f"Tiempo de ejecucion: {tiempo:.4f} segundos")
    input("Presione Enter para continuar...")

if __name__ == "__main__":
    main()
