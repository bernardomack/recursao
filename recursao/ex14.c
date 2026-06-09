#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void
 imprimir(int, int, int);

int main(){
    int i, j, k;

    printf("Escolha o valor em que voce quer começar:\n");
    scanf("%d", &i);

    printf("Escolha o valor dque voce quer ir:\n");
    scanf("%d", &j);

    printf("Escolha o valor dque voce quer somar:\n");
    scanf("%d", &k);
    
    for(int n=i; n<=j;n++){
        printf("%d ", n);
    }
    printf("\n");

    imprimir(i, j, k);
    
    return 0;
}

void imprimir(int i, int j, int k){
    printf("%d ", i+k);
    if(j==i){
        return;
    }
    imprimir(i+1, j, k);
}

