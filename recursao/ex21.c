#include <stdio.h>

int seq(int);

int main(){
    int n;

    printf("Escolhe um valor ae:\n");
    scanf("%d", &n);

    printf("resultado da sequencia: %d\n", seq(n));
    
    return 0;
}

int seq(int n){
    if(n==1){
        return 1;
    }
    if(n==2){
        return 2;
    }
    return 2*seq(n-1) + 3*seq(n-2);

}