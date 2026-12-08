sepatu_a = 400000
sepatu_b = 350000

diskon_a = 13
diskon_b = 21

harga_akhir_a = sepatu_a - (sepatu_a * diskon_a / 100)
harga_akhir_b = sepatu_b - (sepatu_b * diskon_b / 100)

print(f"Harga sepatu A adalah {sepatu_a}")
print(f"Harga sepatu B adalah {sepatu_b}")
print(f"Sepatu A mendapat diskon {diskon_a}% sehingga harganya menjadi {int(harga_akhir_a)}")
print(f"Sepatu B mendapat diskon {diskon_b}% sehingga harganya menjadi {int(harga_akhir_b)}")