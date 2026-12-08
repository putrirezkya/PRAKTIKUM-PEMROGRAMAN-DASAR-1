import math

# Membaca nilai tinggi (a) dan sisi miring (b) baris per baris
a = int(input())
b = int(input())

# Menghitung rumus segitiga
alas = int(math.sqrt(b**2 - a**2))
tinggi = a
keliling = alas + tinggi + b
luas = int(0.5 * alas * tinggi)

# Mencetak output
print(f"Alas = {alas} cm")
print(f"Tinggi = {tinggi} cm")
print(f"Keliling = {keliling} cm")
print(f"Luas = {luas} cm^2")