#include <stdio.h>
#include <stdbool.h>
#include <math.h>




  bool isPrime(int n) {

    if(n == 1 || n == 0)
        return false;
    

    for(int i = 2; i <= sqrt(n); i++){
        if(n % i == 0)
            return false;
    }
    return true;
  }

  int main(){

    int k;

    printf("Ne kadara kadar gitmek istiyorsun: ");
    scanf("%d", &k);

    for(int i = 2; i <= k/2; i++){
        if(isPrime(i)){
            printf("%d ", i);
        }
    }
    return 0;
  }




