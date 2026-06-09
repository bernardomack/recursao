#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void elementos(int v[], int, int);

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

    elementos(v, n, m);
    return 0;
}

void elementos(int v[], int n, int m){
    if(n==m){
        printf("%d ", v[m]);
        return;
    }
    elementos(v, n, m-1);
    printf("%d ", v[m]);
}