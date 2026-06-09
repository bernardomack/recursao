#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int menor(int v[], int, int);

int main(){
    int v[100], n, m;

    srand(time(NULL));

    for(int i=0; i<100;i++){
        v[i] = (rand() % 100) + 1;
    }

    printf("Escolha o valor em que voce quer começar a ver o vetor:\n");
    scanf("%d", &n);
    printf("Escolha o valor da ultimo espaco do vetor:\n");
    scanf("%d", &m);
    for(int i=n; i<=m;i++){
        printf("%d ", v[i]);
    }

    printf("O menor valor eh: %d", menor(v, n, m));
    return 0;
}

int menor(int v[], int n, int m){
    if(v[n]>v[m]){
        v[n]=v[m];
    }
    if(n==m){
        return v[n];
    }
    return menor(v, n, m-1);
    
}