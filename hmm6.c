#include <stdio.h>

int main(){

    float real1;
    float ımag1;
    float real2;
    float ımag2;

    float realSum;
    float ımagSum;

    printf("Enter the first real and imaginery numbers: ");
    scanf("%f %f", &real1, &ımag1);

    printf("Enter the second real and imaginery numbers: ");
    scanf("%f %f", &real2, &ımag2);

    realSum = real1 + real2;
    ımagSum = ımag1 + ımag2;

    printf("Sum = %.2f %+.2fi\n", realSum, ımagSum);

    return 0;


}