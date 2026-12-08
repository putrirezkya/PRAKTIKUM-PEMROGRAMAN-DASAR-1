def zetsu():
    n = int(input())
    data = list(map(int, input().split()))

    for i in range(n):
        data[i] = data[i] * (i + 1)

    for i in range(n):
        print(data[i], end=" ")

zetsu()