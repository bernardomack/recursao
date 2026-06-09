#include <stdio.h>

int inverter(int, int);
int power(int);

int main(){
    int n, m = 0;
    
    printf("inverter o numero, escolha o valor:\n");
    scanf("%d", &n);

    printf("Aqui esta o valor invertido %d", inverter(n, m));
    return 0;
}

int inverter(int n, int m){
    if(n == 0)
        return m;

    return inverter(n / 10, m * 10 + n % 10);
}