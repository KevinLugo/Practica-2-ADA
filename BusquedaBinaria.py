import time

def binary_search(arr, target):
    lo, hi = 0, len(arr) - 1
    while lo <= hi:
        mid = (lo + hi) // 2
        if arr[mid] == target:
            return mid
        elif arr[mid] < target:
            lo = mid + 1
        else:
            hi = mid - 1
    return -1

if __name__ == "__main__":
    n = int(input("Ingrese el tamaño del arreglo (ordenado): "))
    arr = [int(input(f"Elemento {i}: ")) for i in range(n)]

    target = int(input("Ingrese número a buscar: "))

    inicio = time.time()
    idx = binary_search(arr, target)
    fin = time.time()

    if idx != -1:
        print(f"Encontrado en índice {idx}")
    else:
        print("No encontrado")

    print(f"Tiempo de búsqueda: {fin - inicio:.6f} segundos")
