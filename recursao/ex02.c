#include <stdio.h>

int fatorial(int n);

int main(){
    int n;

    do{
        printf("Escolha um numero:\n");
        scanf("%d", &n);
    }while(n<0);
    printf("Aqui esta o n fatorial: %d\n", fatorial(n));

    return 0;
}

int fatorial(int n){
    if(n == 1 || n==0){
        return 1;
    }

    return n*fatorial(n-1);
}