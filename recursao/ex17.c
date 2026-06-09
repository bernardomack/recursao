#include <stdio.h>

float quadfat(int);
int fat(int);

int main(){
    int n;

    printf("Escolhe um valor ai pra fazer o fatorial quadruplo:\n");
    scanf("%d", &n);

    printf("Aqui esta: %f\n", quadfat(n));
    return 0;
}

int fat(int n){
    if(n==1 || n==0){
        return 1;
    }
        return n*fat(n-1);
}

float quadfat(int n) {
    if(n==0){
        return 1;
    }
    return ((2.0*n)*(2*n-1)/n) * quadfat(n-1);
}
