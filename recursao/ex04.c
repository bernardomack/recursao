#include <stdio.h>

int potencia(int, int);

int main(){
    int k, n;

    printf("Escolhe o valor da base:\n");
    scanf("%d", &k);

    printf("Escolhe o valor do expoente\n");
    scanf("%d", &n);

    printf("Aqui esta o valor: %d\n", potencia(k, n));

    return 0;
}

int potencia(int k, int n){
    if(n==1){
        return k;
    }
    if(n==0){
        return 1;
    }
    return k*potencia(k, n-1);
}
