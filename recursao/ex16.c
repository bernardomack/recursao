#include <stdio.h>

int dupfat(int);

int main(){
    int n;

    printf("Escolhe um valor ai pra fazer o fatorial duplo:\n");
    scanf("%d", &n);

    printf("Aqui esta: %d\n", dupfat(n));
    return 0;
}

int dupfat(int n){
    if(n==1 || n==0){
        return 1;
    }
        return n*dupfat(n-2);
}