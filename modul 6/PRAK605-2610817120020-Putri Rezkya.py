def perkalian_matriks():
    n = int(input())

    A = []
    B = []
    C = []

    for i in range(n):
        baris = list(map(int, input().split()))
        A.append(baris)

    for i in range(n):
        baris = list(map(int, input().split()))
        B.append(baris)

    for i in range(n):
        baris = []
        for j in range(n):
            jumlah = 0
            for k in range(n):
                jumlah += A[i][k] * B[k][j]
            baris.append(jumlah)
        C.append(baris)

    print("Matriks AXB")

    for i in range(n):
        for j in range(n):
            print(C[i][j], end=" ")
        print()

perkalian_matriks()