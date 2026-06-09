#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int SomaSerie(int, int, int);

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

    printf("A soma dos valores entre i e j, somados com k eh: %d", SomaSerie(i, j, k));
    
    return 0;
}

int SomaSerie(int i, int j, int k){
    if(i>j){
        return 0;
    }
    return i + SomaSerie(i + k, j, k);
}