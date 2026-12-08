#include <stdio.h>

int main() {
    int sepatu_a = 400000;
    int sepatu_b = 350000;
    
    int diskon_a = 13;
    int diskon_b = 21;
    
    int harga_akhir_a = sepatu_a - (sepatu_a * diskon_a / 100);
    int harga_akhir_b = sepatu_b - (sepatu_b * diskon_b / 100);
    
    printf("Harga sepatu A adalah %d\n", sepatu_a);
    printf("Harga sepatu B adalah %d\n", sepatu_b);
    printf("Sepatu A mendapat diskon %d%% sehingga harganya menjadi %d\n", diskon_a, harga_akhir_a);
    printf("Sepatu B mendapat diskon %d%% sehingga harganya menjadi %d\n", diskon_b, harga_akhir_b);
    
    return 0;
}