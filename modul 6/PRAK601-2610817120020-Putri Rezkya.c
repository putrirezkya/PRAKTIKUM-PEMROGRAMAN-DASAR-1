#include <stdio.h>

void matriks() {
    int baris, kolom;
    int data[100][100];

    scanf("%d %d", &baris, &kolom);

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            scanf("%d", &data[i][j]);
        }
    }

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            printf("%d ", data[i][j]);
        }
        printf("\n");
    }
}

int main() {
    matriks();
    return 0;
}