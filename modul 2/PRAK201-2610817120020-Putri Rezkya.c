#include <stdio.h>
#include <string.h>

// Fungsi khusus untuk membaca input dan menghapus newline (\n)
void ambilInput(const char *label, char *buffer, int size) {
    printf("%s", label);
    fgets(buffer, size, stdin);
    buffer[strcspn(buffer, "\n")] = 0;
}

int main() {
    char nama[100], nim[50], kelas[50], ttl[100], alamat[200], hobby[100], no_hp[50];

    printf("Input\n");
    
    // Setiap input sekarang hanya butuh 1 baris
    ambilInput("Nama                 : ", nama, sizeof(nama));
    ambilInput("NIM                  : ", nim, sizeof(nim));
    ambilInput("Kelas Paralel        : ", kelas, sizeof(kelas));
    ambilInput("Tempat/Tanggal Lahir : ", ttl, sizeof(ttl));
    ambilInput("Alamat               : ", alamat, sizeof(alamat));
    ambilInput("Hobby                : ", hobby, sizeof(hobby));
    ambilInput("No. HP               : ", no_hp, sizeof(no_hp));

    return 0;
}