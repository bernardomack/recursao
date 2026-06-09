#include <stdio.h>

int tetranacci(int);

int main(){
    int n;

    printf("Escolha uma posicao da sequencia de tetranacci:\n");
    scanf("%d", &n);

    printf("Aqui esta o valor: %d\n", tetranacci(n));

    return 0;
}

int tetranacci(int n){
    if(n==1 || n==0 || n==2)
        return 0;
    if(n==3)
        return 1;
    return tetranacci(n-1) + tetranacci(n-2) + tetranacci(n-3) + tetranacci(n-4);
}