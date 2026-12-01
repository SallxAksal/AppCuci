#include <stdio.h>

int main() {
    char nama[50];
    int umur;

    printf("Masukkan nama: ");
    scanf("%s", nama);

    printf("Masukkan umur: ");
    scanf("%d", &umur);

    printf("Nama: %s\n", nama);
    printf("Umur: %d tahun\n", umur);

    return 0;
}