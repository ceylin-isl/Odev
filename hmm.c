#include <stdio.h>

int main() {

double length;
double width;
double area;

printf("Enter the length: ");
scanf("%lf", &length);

printf("Enter the widgth: ");
scanf("%lf", &width);

area = length * width;

printf("The area: (%1f)\n", area);
}