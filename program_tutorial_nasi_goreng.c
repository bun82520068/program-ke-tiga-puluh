#include <stdio.h>

int main() {
    int langkah = 1;
    int pilihan;

    while (1) {
        switch (langkah) {
            case 1:
                printf("\nLangkah 1: Siapkan bahan (nasi, telur, bawang, kecap, micin, garam, lada,\n");
                break;
            case 2:
                printf("\nLangkah 2: Panaskan minyak di wajan\n");
                break;
            case 3:
                printf("\nLangkah 3: Tumis bawang hingga harum\n");
                break;
            case 4:
                printf("\nLangkah 4: Masukkan telur dan orak-arik\n");
                break;
            case 5:
                printf("\nLangkah 5: Masukkan nasi dan aduk rata\n");
                break;
            case 6:
                printf("\nLangkah 6: Tambahkan kecap, garam, dan lada\n");
                break;
            case 7:
                printf("\nLangkah 7: Aduk hingga matang dan sajikan\n");
                break;
            default:
                printf("\nNasi goreng siap disajikan dan siap dimakan!\n");
                return 0;
        }

        printf("Tekan 1 untuk lanjut, 0 untuk kembali: ");
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            langkah++;
        } else if (pilihan == 0) {
            if (langkah > 1) {
                langkah--;
            } else {
                printf("Sudah di langkah pertama!\n");
            }
        } else {
            printf("Input tidak valid!\n");
        }
    }

    return 0;
}