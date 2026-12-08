#include <stdio.h>
#include <math.h>

int main() {
    int a, b;

    if (scanf("%d %d", &a, &b) == 2) {
        int alas = (int)sqrt(b * b - a * a);
        int tinggi = a;
        int keliling = alas + tinggi + b;
        int luas = (alas * tinggi) / 2;

        printf("Alas = %d cm\n", alas);
        printf("Tinggi = %d cm\n", tinggi);
        printf("Keliling = %d cm\n", keliling);
        printf("Luas = %d cm^2\n", luas);
    }

    return 0;
}