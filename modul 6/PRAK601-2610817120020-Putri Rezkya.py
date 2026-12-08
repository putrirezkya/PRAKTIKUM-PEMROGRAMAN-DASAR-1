def matriks():
    baris, kolom = map(int, input().split())
    angka = list(map(int, input().split()))

    data = []
    index = 0

    for i in range(baris):
        baris_data = []
        for j in range(kolom):
            baris_data.append(angka[index])
            index += 1
        data.append(baris_data)

    for i in range(baris):
        for j in range(kolom):
            print(data[i][j], end=" ")
        print()

matriks()