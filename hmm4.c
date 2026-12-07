#include <stdio.h>

int main(){

    double a, b;
    char op;

    printf("iki sayı giriniz: ");
    scanf("%lf %lf" , &a, &b);

    printf("Hangi işlemi yapmak istiyorsunuz: ");
    scanf(" %c", &op);

    switch(op){
        case '+':
        printf("Sonuc: %.2f\n", a + b );
        break;

        case '-':
        printf("Sonuc: %.2f\n", a - b);
        break;

        case '*':
        printf("Sonuc: %.2f\n", a * b);
        break;

        case '/':
        if(b==0){
            printf("HATA: Hiçbir sayı sıfıra bölünemez!\n");
        }else{
            printf("Sonuc: %.2f\n", a/b);
        }break;
        default: 
        printf("Geçersiz işlm!\n");
    }
      return 0;  
}