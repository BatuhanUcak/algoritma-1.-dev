#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
    int x, y; // deðiþken 2 tane deðer girdi
    
    int input_durumu;
    int result = 0; // Toplam sonucu için deðiþken
	
	
    // Ýlk X sayýsý
    do {
        printf("Ilk sayiyi (0-9 arasi) giriniz: ");
        input_durumu = scanf("%d", &x); 
        
        //  1. Kýsým
        if (input_durumu != 1) {
            printf("Tek Haneli sayi giriniz! \n");
            while(getchar() != '\n'); // Hatalý giriþi temizle
        }
        // 2. Kýsým Aralýk 
        else if (x < 0 || x > 9) { 
            printf(" 0 ile 9 arasinda sayi giriniz \n");
        }
    } while (input_durumu != 1 || x < 0 || x > 9); 

    // Ýkinci Sayý (Y)
    do {
        printf("Ikinci sayiyi (0-9 arasi) giriniz: ");
        input_durumu = scanf("%d", &y); 
        
        // 1. Kýsým
        if(input_durumu != 1) { 
            printf("Tek Haneli sayi formatinda giriniz.\n");
            while(getchar() != '\n'); // Hatalý giriþi temizle
        }
        // 2. Kýsým Aralýk 
        else if (y < 0 || y > 9) { 
            printf("Hata: 0 ile 9 arasinda sayi giriniz \n");
        }
    } while (input_durumu != 1 || y < 0 || y > 9);
    
    // Toplamý hesaplama
    result = x + y;
    
    printf("\n--- Hesaplama Sonucu ---\n");
    printf("X degeri: %d\n", x);
    printf("Y degeri: %d\n", y);
   	printf("Toplam = %d\n", result);
    
    // --- ASCII Gösterimi ---
    
    char char_x = x + '0'; 
    char char_y = y + '0';
    
    printf("\n--- ASCII Degerleri ve Karsiliklari ---\n");
    
    // X Rakamýnýn ASCII karsiligi
    printf("X'in Rakam Karsiligi: '%c' (ASCII Kodu: %d)\n", char_x, char_x);
    
    // Y Rakamýnýn ASCII karsiligi
    printf("Y'nin Rakam Karsiligi: '%c' (ASCII Kodu: %d)\n", char_y, char_y);
    
	return 0;
}
