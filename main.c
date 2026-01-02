#include <stdio.h>
#include <stdlib.h>

int main() {
    char namaPemesan[50];
    char tujuan[20];
    char namaKereta[30];
    int pilihan;
    int harga;
    int jumlahTiket;
    int totalBayar;

    // Array data kereta dan tujuan
    char daftarTujuan[5][20] = {
        "Jakarta",
        "Bandung",
        "Surabaya",
        "Yogyakarta",
        "Semarang"
    };

    char daftarKereta[5][30] = {
        "Argo Bromo",
        "Lodaya",
        "Gajayana",
        "Taksaka",
        "Argo Muria"
    };

    int hargaTiket[5] = {
        200000,
        120000,
        350000,
        250000,
        180000
    };

    // Tampilan awal
    printf("%*s\n", 50, "=================================================================");
    printf("%*s\n", 50, "           PROGRAM PEMESANAN TIKET KERETA API");
    printf("%*s\n", 50, "=================================================================\n");

    // Input nama pemesan
    printf("        Masukkan Nama Pemesan : ");
    fgets(namaPemesan, sizeof(namaPemesan), stdin);
    namaPemesan[strcspn(namaPemesan, "\n")] = 0;

    // Menu pilihan kereta
    printf("\n%*s\n", 50,"-----------------------------------------------------------------");
    printf("%*s\n", 50, "                   DAFTAR KERETA & TUJUAN                         ");
    printf("%*s\n", 50,  "-----------------------------------------------------------------");
    printf("%*s\n", 50, "1. Argo Bromo  - Jakarta     | Rp200.000");
    printf("%*s\n", 50, "2. Lodaya      - Bandung     | Rp120.000");
    printf("%*s\n", 50, "3. Gajayana    - Surabaya    | Rp350.000");
    printf("%*s\n", 50, "4. Taksaka     - Yogyakarta  | Rp250.000");
    printf("%*s\n", 50, "5. Argo Muria  - Semarang    | Rp180.000");
    printf("%*s\n", 50, "-----------------------------------------------------------------");
    printf("Pilihan Anda : ");
    scanf("%d", &pilihan);

    // Switch case menentukan kereta & tujuan
    switch (pilihan) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            strcpy(namaKereta, daftarKereta[pilihan - 1]);
            strcpy(tujuan, daftarTujuan[pilihan - 1]);
            harga = hargaTiket[pilihan - 1];
            break;
        default:
            printf("\n%*s\n", 50, "Pilihan tidak valid!");
            return 0;
    }

    // Input jumlah tiket
    printf("\nMasukkan Jumlah Tiket : ");
    scanf("%d", &jumlahTiket);

    // Validasi jumlah tiket
    if (jumlahTiket <= 0) {
        printf("\n%*s\n", 50, "Jumlah tiket tidak valid.");
        return 0;
    }

    totalBayar = harga * jumlahTiket;

    // Output struk pembayaran tiket kereta api
    printf("\n%*s\n", 50, "=================================================================");
    printf("%*s\n", 50, "               STRUK PEMESANAN TIKET KERETA API      ");
    printf("%*s\n", 50, "=================================================================");
    printf("%*s %s\n", 30, "Nama Pemesan :", namaPemesan);
    printf("%*s %s\n", 30, "Nama Kereta  :", namaKereta);
    printf("%*s %s\n", 30, "Tujuan       :", tujuan);
    printf("%*s %d\n", 30, "Jumlah Tiket :", jumlahTiket);
    printf("%*s Rp%d\n", 30, "Harga Tiket  :", harga);
    printf("%*s\n", 50, "-----------------------------------------------------------------");
    printf("%*s Rp%d\n", 30, "Total Bayar  :", totalBayar);
    printf("%*s\n", 50, "=================================================================");
    printf("%*s\n", 50, "Terima kasih telah memesan tiket kereta api");
    printf("%*s\n", 50, "=================================================================");

    return 0;
}
