import time
import random

def merge_sort(arr):
    if len(arr) <= 1:
        return arr
    mid = len(arr) // 2
    left = merge_sort(arr[:mid])
    right = merge_sort(arr[mid:])
    return merge(left, right)

def merge(left, right):
    result = []
    i = j = 0
    while i < len(left) and j < len(right):
        if left[i] <= right[j]:
            result.append(left[i])
            i += 1
        else:
            result.append(right[j])
            j += 1
    result.extend(left[i:])
    result.extend(right[j:])
    return result

if __name__ == "__main__":
    n = int(input("Ingrese el tamaño del arreglo: "))
    # arr = [int(input(f"Elemento {i+1}: ")) for i in range(n)]  # Entrada manual
    arr = [random.randint(0, 100000) for _ in range(n)]  # Datos aleatorios para pruebas grandes

    print("\nEjecutando Merge Sort...")

    inicio = time.time()
    sorted_arr = merge_sort(arr)
    fin = time.time()

    print("Primeros 50 elementos ordenados:", sorted_arr[:50], "..." if len(sorted_arr) > 50 else "")
    print(f"\nTiempo de ejecución: {fin - inicio:.6f} segundos")
