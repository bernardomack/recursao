#include <stdio.h>

float serie(int);

int main(){
    int n;

    printf("Escolhe um valor ai pra somar na serie\n");
    scanf("%d", &n);

    printf("Resultado da soma: %f", serie(n));
    return 0;
}

float serie(int n){
    if(n==1){
        return 2;
    }
    return (1.0+(n*n))/n + serie(n-1);
}