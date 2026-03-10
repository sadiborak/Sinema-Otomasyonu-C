#include <stdio.h>
int main(){
    int bilet_al;
    int kampanya;
    float bilet_fiyat;
    int yas;
    int odeme;
    int menu;
    float yas_indirimi;
    float bakiye;
    int ogrenci;
    int misir;
    float kalan_bakiye;
    float emekli_indirimi;
    float öğrenci_indirimi;
    menu = 80;
    bilet_fiyat = 200;
    printf("\tX Sinema'ya Hoş Geldiniz\n");
    printf("Vizyondakiler X filmi \n", bilet_fiyat);
    printf("Bilet Almak İçin: 1 \n");
    scanf("%i",&bilet_al);
    if(bilet_al != 1){
    printf("İşlem Hatalı Daha Sonra Tekrar Deneyin\n");
    }

        printf("Yüklenecek Bakiye Tutarını Giriniz\n");
        scanf("%f", &bakiye);
    
    printf("İşlem Başarıyla Seçildi\n"); 
    printf("Kampanyalarımızdan Yararlanmak İstiyor Musunuz? \nEvet: 1 \nHayr: 2\n");
    scanf("%i", &kampanya);
    if(kampanya == 2){
        
      printf("Biletiniz %.2f₺ İyi Seyirler", bilet_fiyat);  
     
    }
    if(kampanya == 1){
        
     printf("Lütfen Yaşınızı Girin\n");  
     scanf("%i", &yas);
     printf("Öğrenci misiniz? \n Evet : 1 \n Hayır : 2\n");
     scanf("%i", &ogrenci);
     if(ogrenci == 1){
     bilet_fiyat = bilet_fiyat - 20;
    
     }
     if(yas <= 12){
             bilet_fiyat = bilet_fiyat / 100 * 50;

     printf("Biletiniz %.2f₺", bilet_fiyat);
     }
     else if(yas >= 65){
            bilet_fiyat = bilet_fiyat / 100 * 70;

           printf("Biletiniz %.2f₺", bilet_fiyat);
     }
        else{
            printf("Biletiniz %.2f₺", bilet_fiyat);
            
        }
   }
    printf("\nFilmin Yanında Patlamış Mısır Ve İçecek İster Misiniz?\nEvet: 1 \nHayır: 2\n");
    scanf("%i", &misir);
    if(misir == 1){
    bilet_fiyat = bilet_fiyat + menu;
    printf("Biletiniz %.2f₺", bilet_fiyat);
    }
      else if(misir != 1 && misir != 2){
     printf("Hatalı Tuşlama İşleminize Şuanda Devam Edilemiyor Daha Sonra Tekrar Deneyiniz");
     }
     if(misir == 2){
     printf("Biletiniz %.2f₺\n", bilet_fiyat);
     printf("İyi Seyirler");
}
 printf("\nÖdeme Yapmak İçin: 1 \n");
      scanf("%i",&odeme);
      if(odeme != 1){
          printf("HATALI İSLEM");
          return 0;
      }
      else{
         kalan_bakiye = bakiye - bilet_fiyat; 
         if(kalan_bakiye < 0){
             
             printf("Bakiye Yetersiz Daha Sonra Tekrar Deneyin");
             return 0;
         }
          else{
              printf("Kalan Bakiye %f", kalan_bakiye);
          }
         
      } 
if(kampanya != 1 & kampanya != 2 ){
        
      printf("Hatalı İşlem");  
        
    } 
        
    
}