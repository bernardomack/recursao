#include <stdio.h>

int fibonacci(int);

int main(){
    int n;


    printf("Escolha uma posicao da sequencia de fibonacci:\n");
    scanf("%d", &n);

    printf("Aqui esta o valor: %d\n", fibonacci(n));

    return 0;
}

int fibonacci(int n){
    if(n==1)
        return 1;
    if(n==0)
        return 0;

    return fibonacci(n-1) + fibonacci(n-2);
}