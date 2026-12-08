#include <stdio.h>

int main() {
    int putaran = 5;
    int jarak = 14;
    
    double pi = 3.141592653589793;
    double r = (double)jarak / (2 * pi * putaran);
    
    printf("Diketahui :\n");
    printf("Pak Dengklek mengelilingi taman = %d Putaran\n", putaran);
    printf("Jarak tempuh Pak Dengklek = %d Kilometer\n\n", jarak);
    printf("Jawaban :\n");
    printf("Jari-jari taman yang dikelilingi Pak Dengklek adalah %.2f Kilometer\n", r);
    
    return 0;
}