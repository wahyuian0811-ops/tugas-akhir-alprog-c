#include <stdio.h>
#include <string.h>

#define MAX_DATA 20

typedef struct {
    char id[10];
    char nama[50];
    char kategori[30];
    char kondisi[20];
    char lokasi[30];
    char ketersediaan[25];
} Peralatan;


void isiDataAwal(Peralatan data[], int *jumlahData) {
    Peralatan dataAwal[] = {
        {"A001", "Multimeter", "Alat Ukur", "Baik", "Lemari A", "Tersedia"},
        {"A002", "Osiloskop", "Alat Ukur", "Baik", "Lemari B", "Tersedia"},
        {"A003", "Power Supply", "Catu Daya", "Bermasalah", "Meja 1", "Tidak tersedia"},
        {"A004", "Function Generator", "Alat Ukur", "Baik", "Meja 2", "Sedang digunakan"},
        {"A005", "Solder", "Alat Kerja", "Rusak", "Lemari C", "Tidak tersedia"},
        {"A006", "Breadboard", "Komponen Praktik", "Baik", "Lemari A", "Tersedia"},
        {"A007", "Tang Potong", "Alat Kerja", "Baik", "Lemari C", "Tersedia"},
        {"A008", "Voltmeter", "Alat Ukur", "Bermasalah", "Lemari B", "Tidak tersedia"} 
    };

    *jumlahData = sizeof(dataAwal) / sizeof(dataAwal[0]);

    for (int i = 0; i < *jumlahData; i++) {
        data[i] = dataAwal[i];
    }
}

void tampilkanPeralatan(Peralatan data[], int jumlahData) {
    printf("\n=== DAFTAR PERALATAN LAB ===\n");

    if (jumlahData == 0) {
        printf("Belum ada data peralatan.\n");
        return;
    }

    for (int i = 0; i < jumlahData; i++) {
        printf("\nPeralatan ke-%d\n", i + 1);
        printf("ID             : %s\n", data[i].id);
        printf("Nama           : %s\n", data[i].nama);
        printf("Kategori       : %s\n", data[i].kategori);
        printf("Kondisi        : %s\n", data[i].kondisi);
        printf("Lokasi         : %s\n", data[i].lokasi);
        printf("Ketersediaan   : %s\n", data[i].ketersediaan);
    }
}


void cariPeralatan(Peralatan data[], int jumlahData) {
    char kataKunci[50];
    int ditemukan = 0;

    if (jumlahData == 0) {
        printf("\nBelum ada data peralatan.\n");
        return;
    }

    printf("\nMasukkan nama peralatan: ");
    fgets(kataKunci, sizeof(kataKunci), stdin);

    kataKunci[strcspn(kataKunci, "\n")] = '\0';

    if (strlen(kataKunci) == 0) {
        printf("Kata kunci tidak boleh kosong.\n");
        return;
    }

    for (int i = 0; i < jumlahData; i++) {
        if (strstr(data[i].nama, kataKunci) != NULL) {
            printf("\nPeralatan ditemukan!\n");
            printf("ID           : %s\n", data[i].id);
            printf("Nama         : %s\n", data[i].nama);
            printf("Kategori     : %s\n", data[i].kategori);
            printf("Kondisi      : %s\n", data[i].kondisi);
            printf("Lokasi       : %s\n", data[i].lokasi);
            printf("Ketersediaan : %s\n", data[i].ketersediaan);

            ditemukan = 1;
        }
    }

    if (ditemukan == 0) {
        printf("\nPeralatan tidak ditemukan.\n");
    }
}

int main() {
    Peralatan data[MAX_DATA];
    int jumlahData = 0;
    int pilihan;

    isiDataAwal(data, &jumlahData);
    do {
        printf("\n=== SISTEM INFORMASI PERALATAN LAB ===\n");
        printf("1. Tampilkan Peralatan\n");
        printf("2. Cari Peralatan\n");
        printf("3. Urutkan Peralatan\n");
        printf("4. Rekapitulasi Data\n");
        printf("0. Keluar\n");

        printf("Pilih menu: ");
        if (scanf("%d", &pilihan) != 1) {
            printf("Input harus berupa angka!\n");

            int c;
            while ((c = getchar()) != '\n' && c != EOF);

            continue;
        }

        switch (pilihan) {
            case 1:
                tampilkanPeralatan(data, jumlahData);
                break;
            case 2:
                getchar();
                cariPeralatan(data, jumlahData);
                break;
            case 0:
                printf("Program selesai.\n");
                break;
            default:
                printf("Pilihan tidak valid.\n");
        }

    } while (pilihan != 0);

    return 0;
}
