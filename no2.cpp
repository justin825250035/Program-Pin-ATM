#include <stdio.h>
int main() {
    const int PIN_BENAR = 123456; 
    int pinMasukan;
    int pinBenar = 0; 
    printf("--- Selamat Datang di ATM Digital ---\n");
    for (int kesempatan = 3; kesempatan > 0; kesempatan--) {
        printf("\nMasukkan 6 digit PIN Anda (Kesempatan: %d): ", kesempatan);
        scanf("%d", &pinMasukan);

        
        if (pinMasukan == PIN_BENAR) {
            printf("\nPIN Benar. Akses Diberikan!\n");
            pinBenar = 1; 
            break;        
        } else {
            printf("PIN Salah.");
        }
    }

    
    if (pinBenar == 0) {
        printf("\n\nAnda telah 3 kali salah memasukkan PIN.\n");
        printf("Kartu Anda Diblokir.\n");
    }

    return 0;
}