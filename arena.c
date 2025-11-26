#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void hasarAlma(int *hasar){
    *hasar = *hasar - 25;
}

void canBasma(int *can){
    *can = *can + 15;
}

int main(){

    srand(time(NULL));

    printf("*************************************************************\n");
    printf("*************************************************************\n");
    printf("*************************************************************\n");
    printf("*************************************************************\n");
    printf("*************************************************************\n");
    printf("*************************************************************\n");
    printf("------------ARENA SIRA TABANLI SAVAŞ OYUNUNA HOŞGELDİN-------------\n");
    printf("Kurallar çok basit her tur ya 1 yada 2 yi seçeceksin\n");
    printf("1: Saldırı 20 hasar verir\n");
    printf("2: İyileşme iksiri 15 can basarsın\n");
    printf("-----------------DÖVÜŞ BAŞLASIN!!!!!!--------------\n");
    printf("----------------------------------------------------------------\n");

    int canavarCan = 100;
    int oyuncuCan = 100;


    while(canavarCan >= 0 && oyuncuCan >= 0){

        int secim;
        printf("Canavarın Canı: %d\n", canavarCan);
        printf("----------------------\n");
        printf("Hamleni Yap Ve Yen Onu:  \n");
        scanf("%d", &secim);

        switch(secim){

            case 1:
                hasarAlma(&canavarCan);
                break;
            case 2:
                canBasma(&oyuncuCan);
                break;
        }

        printf("Harika Bastırrr\n");
        printf("Canavarın Yeni Canı: %d\n", canavarCan);

        int rastgele = (rand() % 2) +1;

        printf("------------------------------------\n");
        printf("Canavar Hamlesini Yapıyor...\n");
        switch(rastgele){

            case 1:

                canBasma(&canavarCan);
                break;


            case 2:

                hasarAlma(&oyuncuCan);
                break;
        }

        printf("Yeni Can Değerin: %d\n", oyuncuCan);

        if(canavarCan <= 0){
            printf("Tebrikler Canavarı Yendin\n");
            printf("Bir Tur Daha Ha Ne Dersin...\n");
break;
        }
        if (oyuncuCan <= 0){
            printf("Sıkma Canını Bir Tur Daha Bu sefer Başarıcaksın.\n");

break;
        }
    }

    return 0;

}
