#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX_DATA 20

typedef struct {
    char id[10];
    char nama[50];
    char kategori[30];
    char kondisi[20];
    char lokasi[30];
    char ketersediaan[25];
} Peralatan;

// Mengubah string menjadi huruf kecil
void ubahKeHurufKecil(char teks[]) {
    for (int i = 0; teks[i] != '\0'; i++) {
        teks[i] = tolower((unsigned char)teks[i]);
    }
}

// Memuat data awal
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

// Menampilkan seluruh data peralatan
void tampilkanPeralatan(Peralatan data[], int jumlahData) {
    printf("\n=== DAFTAR PERALATAN LAB MKB ===\n");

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


void tambahPeralatan(Peralatan data[], int *jumlahData) {
    if (*jumlahData >= MAX_DATA) {
        printf("\nKapasitas data sudah penuh!\n");
        return;
    }

    Peralatan baru;

    printf("\n=== TAMBAH PERALATAN ===\n");

    printf("Masukkan ID: ");
    fgets(baru.id, sizeof(baru.id), stdin);
    baru.id[strcspn(baru.id, "\n")] = '\0';

    if (strlen(baru.id) == 0) {
        printf("ID tidak boleh kosong.\n");
        return;
    }

    // Memeriksa ID duplikat
    for (int i = 0; i < *jumlahData; i++) {
        if (strcmp(data[i].id, baru.id) == 0) {
            printf("ID sudah digunakan.\n");
            return;
        }
    }

    printf("Masukkan nama: ");
    fgets(baru.nama, sizeof(baru.nama), stdin);
    baru.nama[strcspn(baru.nama, "\n")] = '\0';

    if (strlen(baru.nama) == 0) {
        printf("Nama tidak boleh kosong.\n");
        return;
    }

    printf("Masukkan kategori: ");
    fgets(baru.kategori, sizeof(baru.kategori), stdin);
    baru.kategori[strcspn(baru.kategori, "\n")] = '\0';

    if (strlen(baru.kategori) == 0) {
        printf("Kategori tidak boleh kosong.\n");
        return;
    }

    printf("Masukkan kondisi (Baik/Bermasalah/Rusak): ");
    fgets(baru.kondisi, sizeof(baru.kondisi), stdin);
    baru.kondisi[strcspn(baru.kondisi, "\n")] = '\0';

    if (strcmp(baru.kondisi, "Baik") != 0 &&
        strcmp(baru.kondisi, "Bermasalah") != 0 &&
        strcmp(baru.kondisi, "Rusak") != 0) {
        printf("Kondisi tidak valid.\n");
        return;
    }

    if (strlen(baru.kondisi) == 0) {
        printf("Kondisi tidak boleh kosong.\n");
        return;
    }

    printf("Masukkan lokasi: ");
    fgets(baru.lokasi, sizeof(baru.lokasi), stdin);
    baru.lokasi[strcspn(baru.lokasi, "\n")] = '\0';

    if (strlen(baru.lokasi) == 0) {
        printf("Lokasi tidak boleh kosong.\n");
        return;
    }

    printf("Masukkan ketersediaan (Tersedia/Sedang digunakan/Tidak tersedia): ");
    fgets(baru.ketersediaan, sizeof(baru.ketersediaan), stdin);
    baru.ketersediaan[strcspn(baru.ketersediaan, "\n")] = '\0';

    if (strcmp(baru.ketersediaan, "Tersedia") != 0 &&
        strcmp(baru.ketersediaan, "Sedang digunakan") != 0 &&
        strcmp(baru.ketersediaan, "Tidak tersedia") != 0) {
        printf("Ketersediaan tidak valid.\n");
        return;
    }

    if (strlen(baru.ketersediaan) == 0) {
        printf("Ketersediaan tidak boleh kosong.\n");
        return;
    }

    data[*jumlahData] = baru;
    (*jumlahData)++;

    printf("\nData peralatan berhasil ditambahkan!\n");
}


// Mencari peralatan berdasarkan nama dan ID
void cariPeralatan(Peralatan data[], int jumlahData) {
    char kataKunci[50];
    char namaKecil[50];
    char kunciKecil[50];
    int ditemukan = 0;

    if (jumlahData == 0) {
        printf("\nBelum ada data peralatan.\n");
        return;
    }

    printf("\nMasukkan ID atau nama peralatan: ");

    if (fgets(kataKunci, sizeof(kataKunci), stdin) == NULL) {
        printf("Input tidak dapat dibaca.\n");
        return;
    }

    kataKunci[strcspn(kataKunci, "\n")] = '\0';

    if (strlen(kataKunci) == 0) {
        printf("Kata kunci tidak boleh kosong.\n");
        return;
    }

    strcpy(kunciKecil, kataKunci);
    ubahKeHurufKecil(kunciKecil);

    for (int i = 0; i < jumlahData; i++) {
        strcpy(namaKecil, data[i].nama);
        ubahKeHurufKecil(namaKecil);

        char idKecil[10];
        strcpy(idKecil, data[i].id);
        ubahKeHurufKecil(idKecil);

        if (strstr(namaKecil, kunciKecil) != NULL ||
            strstr(idKecil, kunciKecil) != NULL) {

            printf("\nPeralatan ditemukan!\n");
            printf("ID             : %s\n", data[i].id);
            printf("Nama           : %s\n", data[i].nama);
            printf("Kategori       : %s\n", data[i].kategori);
            printf("Kondisi        : %s\n", data[i].kondisi);
            printf("Lokasi         : %s\n", data[i].lokasi);
            printf("Ketersediaan   : %s\n", data[i].ketersediaan);

            ditemukan = 1;
        }
    }

    if (ditemukan == 0) {
        printf("\nPeralatan tidak ditemukan.\n");
    }
}



void urutkanPeralatan(Peralatan data[], int jumlahData) {
    Peralatan sementara;

    if (jumlahData == 0) {
        printf("\nBelum ada data untuk diurutkan.\n");
        return;
    }

    for (int i = 0; i < jumlahData - 1; i++) {
        for (int j = 0; j < jumlahData - i - 1; j++) {
            if (strcmp(data[j].nama, data[j + 1].nama) > 0) {
                sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }

    printf("\nData berhasil diurutkan berdasarkan nama (A-Z).\n");
}


void tampilkanRekap(Peralatan data[], int jumlahData) {
    int baik = 0;
    int bermasalah = 0;
    int rusak = 0;

    int tersedia = 0;
    int sedangDigunakan = 0;
    int tidakTersedia = 0;

    if (jumlahData == 0) {
        printf("\nBelum ada data untuk direkap.\n");
        return;
    }

    for (int i = 0; i < jumlahData; i++) {
        if (strcmp(data[i].kondisi, "Baik") == 0) {
            baik++;
        } else if (strcmp(data[i].kondisi, "Bermasalah") == 0) {
            bermasalah++;
        } else if (strcmp(data[i].kondisi, "Rusak") == 0) {
            rusak++;
        }

        if (strcmp(data[i].ketersediaan, "Tersedia") == 0) {
            tersedia++;
        } else if (strcmp(data[i].ketersediaan, "Sedang digunakan") == 0) {
            sedangDigunakan++;
        } else if (strcmp(data[i].ketersediaan, "Tidak tersedia") == 0) {
            tidakTersedia++;
        }
    }

    printf("\n=== REKAPITULASI PERALATAN LAB MKB ===\n");
    printf("Total peralatan       : %d\n", jumlahData);

    printf("\n--- Berdasarkan Kondisi ---\n");
    printf("Baik                  : %d\n", baik);
    printf("Bermasalah            : %d\n", bermasalah);
    printf("Rusak                 : %d\n", rusak);

    printf("\n--- Berdasarkan Ketersediaan ---\n");
    printf("Tersedia              : %d\n", tersedia);
    printf("Sedang digunakan      : %d\n", sedangDigunakan);
    printf("Tidak tersedia        : %d\n", tidakTersedia);
}

int main() {
    Peralatan data[MAX_DATA];
    int jumlahData = 0;
    int pilihan;

    isiDataAwal(data, &jumlahData);

    do {
        printf("\n=== SISTEM INFORMASI PERALATAN LAB MKB ===\n");
        printf("1. Tambah Peralatan\n");
        printf("2. Tampilkan Peralatan\n");
        printf("3. Cari Peralatan\n");
        printf("4. Urutkan Peralatan\n");
        printf("5. Rekapitulasi Data\n");
        printf("0. Keluar\n");

        printf("Pilih menu: ");

        if (scanf("%d", &pilihan) != 1) {
            printf("Input harus berupa angka!\n");

            int c;
            while ((c = getchar()) != '\n' && c != EOF);

            pilihan = -1;
            continue;
        }

        // Membersihkan karakter newline setelah scanf
        int c;
        while ((c = getchar()) != '\n' && c != EOF);

        switch (pilihan) {
            case 1:
                tambahPeralatan(data, &jumlahData);
                break;

            case 2:
                tampilkanPeralatan(data, jumlahData);
                break;

            case 3:
                cariPeralatan(data, jumlahData);
                break;

            case 4:
                urutkanPeralatan(data, jumlahData);
                break;

            case 5:
                tampilkanRekap(data, jumlahData);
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
