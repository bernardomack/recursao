#include <stdio.h>

void list(int);

int main(){
    int n;

    printf("Escolhe um valor ae:\n");
    scanf("%d", &n);

    list(n);

    return 0;
}


void list(int n){
    if(n==0){
        printf("0\n");
        return;
    }

    list(n-1);
    if(n%2==0)
        printf("%d\n", n);
}