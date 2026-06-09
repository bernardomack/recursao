#include <stdio.h>

int tribonacci(int);

int main(){
    int n;

    printf("Escolha uma posicao da sequencia de tribonacci:\n");
    scanf("%d", &n);

    printf("Aqui esta o valor: %d\n", tribonacci(n));

    return 0;
}

int tribonacci(int n){
    if(n==1 || n==0)
        return 0;
    if(n==2)
        return 1;
    return tribonacci(n-1) + tribonacci(n-2) + tribonacci(n-3);
}