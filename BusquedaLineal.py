import random
import time

SIZE1 = 1000
SIZE2 = 10000
SIZE3 = 100000

def llenar_cadena(size):
    return [random.randint(0, 99) for _ in range(size)]

def mostrar_cadena(cadena):
    print(f"Mostrando la cadena completa ({len(cadena)} elementos):")
    for i, num in enumerate(cadena):
        print(num, end=' ')
        if (i + 1) % 20 == 0:
            print()
    print()

def buscar_numero(cadena, numero):
    for i, valor in enumerate(cadena):
        if valor == numero:
            return i
    return -1

def main():
    print("Seleccione una cadena:")
    print("1. Cadena de 10^3 elementos")
    print("2. Cadena de 10^4 elementos")
    print("3. Cadena de 10^5 elementos")
    
    try:
        opcion = int(input("Opcion: "))
        numero = int(input("Ingrese el numero que desea buscar (entre 0 y 99): "))
    except ValueError:
        print("Entrada invalida. Debe ingresar numeros enteros.")
        return

    if numero < 0 or numero > 99:
        print("Eligio un numero fuera del rango de 0 a 99.")
        return

    #inicio del tiempo
    inicio = time.time()

    if opcion == 1:
        cadena = llenar_cadena(SIZE1)
    elif opcion == 2:
        cadena = llenar_cadena(SIZE2)
    elif opcion == 3:
        cadena = llenar_cadena(SIZE3)
    else:
        print("Opción inválida.")
        return

    mostrar_cadena(cadena)
    posicion = buscar_numero(cadena, numero)

    #fin del tiempo
    fin = time.time()
    tiempo_total = fin - inicio

    if posicion != -1:
        print(f"Numero {numero} encontrado en la posicion {posicion}")
    else:
        print(f"Numero {numero} no encontrado en la cadena")

    print(f"Tiempo de ejecucion: {tiempo_total:.4f} segundos")
    input("Presione cualquier tecla para continuar...")

if __name__ == "__main__":
    main()
