#include <stdio.h>

int multi(int, int);

int main(){
    int n1, n2;

    printf("Escolhe o valor:\n");
    scanf("%d", &n1);

    printf("Escolhe outro valor\n");
    scanf("%d", &n2);

    printf("Aqui esta o valor: %d\n", multi(n1, n2));
    
    return 0;
}

int multi(int n1, int n2){
    if(n2==1){
        return n1;
    }
    return n1 + multi(n1, n2-1);
}