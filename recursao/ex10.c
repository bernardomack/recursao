#include <stdio.h>

void list2(int);

int main(){
    int n;

    printf("Escolhe um valor ae:\n");
    scanf("%d", &n);

    list2(n);

    return 0;
}

void list2(int n){
    if(n%2==0)
        printf("%d\n", n);
    if(n == 0){
        return;
    }

    list2(n-1);
}