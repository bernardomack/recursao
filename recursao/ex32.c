#include <stdio.h>

int convbin(int);

int main(){
    int n;
    
    printf("Conversao de binario, escolha o valor:\n");
    scanf("%d", &n);

    printf("Aqui esta o valor %d", convbin(n));
    return 0;
}

int convbin(int n){
    if(n==0)
        return 0;
    return (n%2 + 10*(convbin(n/2)));
}