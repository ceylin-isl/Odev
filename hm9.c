#include <stdio.h>
#include <stdbool.h>

bool checkYear(int year){

        if(year % 400 == 0){
            return true;
        }
        else if(year % 100 == 0){
            return true;
        }
        else if(year % 4 == 0){
            return true;
        }
        return false;
     }

int main(){

    int year;


     printf("What year is it? ");
     scanf("%d", &year);

     if(checkYear(year)){
        printf("Its a leap year!");
     }
     else {
        printf("Its not a leap year!");
     }

     return 0;
}
