#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int soma(int [], int, int);

int main(){
    int v[100], j, k;

    srand(time(NULL));

    for(int i=0;i<100;i++){
        v[i] = rand() % 10 + 1; 
    }

    printf("Escolhe um valor ae:\n");
    scanf("%d", &j);
    
    printf("Escolhe um valor ae:\n");
    scanf("%d", &k);

    for(int i=j;i<=k;i++){
        printf("%d, ", v[i]);
    }


    printf("resultado da soma dos elementos: %d\n", soma(v, j, k));
    
    return 0;
}

int soma(int v[], int j, int k){
    if(k==j){
        return v[j];
    }
    return v[j] + soma(v, j + 1, k);

}