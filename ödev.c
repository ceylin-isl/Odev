#include <stdio.h>

int main() {
    
    float batarya_sicakliği;
    int sarj_yüzdesi;
    char kapı_durumu;
    int fren_pedalı;

    printf("--- ELEKTROMOBİL GÜVENLİK KONTROLÜ ---\n");

    printf("Batarya Sıcaklığı (°C): ");
    scanf("%f", &batarya_sicakliği);

    printf("Şarj Yüzdesi (%%): ");
    scanf("%d", &sarj_yüzdesi);

    printf("Kapı Durumu (A/K): ");
    scanf(" %c", &kapı_durumu);

    printf("Fren Pedalı (1:Basılı, 0:Değil) :");
    scanf(" %d", &fren_pedalı);

    if(batarya_sicakliği < -100 || batarya_sicakliği > 200){
        printf("SONUÇ: Mantıksız Sıcaklık! (%.1f)\n", batarya_sicakliği);
    }else if(sarj_yüzdesi < 0 || sarj_yüzdesi > 100){
        printf("SONUÇ: İmkansız Şarj Seviyesi: (%d)\n", sarj_yüzdesi);
    }else if( kapı_durumu != 'A' && kapı_durumu != 'K' ){
        printf("SONUÇ: Geçersiz kapı durumu");
    }else{
     if(batarya_sicakliği > 60){
        printf("KRİTİK HATA: Motor Aşırı Isındı! Sürüş Engellendi.");
     }else if(sarj_yüzdesi < 10){
        printf("UYARI: Batarya Kritik Seviyede! Sürüş Başlatılamaz.");
     }else if(kapı_durumu == 'A'){
        printf("HATA: Kapılar Açık! Lütfen Kapatınız.");
     }else if(fren_pedalı == 0){
        printf("BİLGİ: Güvenlik için frene basarak tekrar deneyiniz.");
     }else{
        printf("BAŞARILI: SİSTEM HAZIR. MOTOR BAŞLATILIYOR...");
    }
 }
    return 0;
}