#include <stdio.h>

int main(){
double f;
double c;

printf("Santigrat Cinsinden Sıcaklık Giriniz: ");
scanf("%lf", &c);

f = (c * 1.8) + 32;

printf("Fahrenheit Cinsinden: (%.1f)\n", f);

}