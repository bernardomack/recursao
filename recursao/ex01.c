#include <stdio.h>

int soma(int);

int main(){
    int n;

    printf("Digite um numero: ");
    scanf("%d", &n);

    printf("Soma = %d\n", soma(n));

    return 0;
}

int soma(int n){
    if(n == 1){ // caso base
        return 1;
    }

    return n + soma(n - 1);
}