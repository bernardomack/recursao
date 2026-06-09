#include <stdio.h>

int som3(int);

int main(){
    int n;

    printf("Escolhe esse valor aqui:\n");
    scanf("%d", &n);

    printf("Soma dos cubos ae: %d\n", som3(n));

    return 0;
}

int som3(int n){
    if(n==1){
        return 1;
    }
    return n*n*n + som3(n-1);
}