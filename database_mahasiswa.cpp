#include <stdio.h>
#include <string.h>

struct Mahasiswa {
    char nim[15];
    char nama[50];
    float ipk;
};

int main() {
    struct Mahasiswa mhs[100];
    int jumlah = 0, menu;

    do {
        printf("\n--- SISTEM DATA MAHASISWA ---\n");
        printf("1. Tambah Data\n2. Tampilkan Semua Data\n3. Keluar\nPilih menu: ");
        scanf("%d", &menu);

        if (menu == 1) {
            printf("Masukkan NIM: ");
            scanf("%s", mhs[jumlah].nim);
            printf("Masukkan Nama: ");
            scanf(" %[^\n]s", mhs[jumlah].nama); 
            printf("Masukkan IPK: ");
            scanf("%f", &mhs[jumlah].ipk);
            jumlah++;
            printf("Data berhasil ditambahkan!\n");
        } else if (menu == 2) {
            printf("\n--- DATA MAHASISWA ---\n");
            for (int i = 0; i < jumlah; i++) {
                printf("%d. NIM: %s | Nama: %s | IPK: %.2f\n", i+1, mhs[i].nim, mhs[i].nama, mhs[i].ipk);
            }
            if(jumlah == 0) printf("Data masih kosong!\n");
        }
    } while (menu != 3);

    return 0;
}