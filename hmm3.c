#include <stdio.h>

int main(){


    printf("Bir sayı giriniz: ");
    int n;
    scanf("%d", &n);

    if(n < 0){
        printf("Sayınız negatif.");
    }else if(n == 0){
        printf("Sayınız 0.");
    }else{
        printf("Sayınız pozitif.");
    }

    if(n % 2 == 0){
        printf("\nSayınız çift.");
    }else{
        printf("\nSayınız tek.");
    }


}