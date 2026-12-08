#include <stdio.h>

void zetsu() {
    int n, data[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &data[i]);
    }

    for (int i = 0; i < n; i++) {
        data[i] = data[i] * (i + 1);
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
}

int main() {
    zetsu();
    return 0;
}