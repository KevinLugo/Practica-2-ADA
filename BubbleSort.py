import time

def bubble_sort(arr):
    a = arr.copy()
    n = len(a)
    for i in range(n):
        swapped = False
        for j in range(0, n - i - 1):
            if a[j] > a[j + 1]:
                a[j], a[j + 1] = a[j + 1], a[j]
                swapped = True
        if not swapped:
            break
    return a

if __name__ == "__main__":
    n = int(input("Ingrese el tamaño del arreglo: "))
    arr = [int(input(f"Elemento {i+1}: ")) for i in range(n)]

    print("\nArreglo original:", arr[:50], "..." if len(arr) > 50 else "")

    inicio = time.time()
    sorted_arr = bubble_sort(arr)
    fin = time.time()

    print("\nArreglo ordenado:", sorted_arr[:50], "..." if len(sorted_arr) > 50 else "")
    print(f"\nTiempo de ejecución: {fin - inicio:.6f} segundos")
