#include<stdio.h>
int main(void){
    int A[5],n;
    int B[5],C[5];

    printf("Cantidades de A y B\n");
    scanf("%i",&n);
    if (n>5 && n<=0){
        printf("No es valido");
    }

    for(int i=0;i<5;i++){
        scanf("%i",&A[i]);
    }
    for (int i=0;i<5;i++){
        scanf("%i",&B[i]);
    }
    for(int i=0;i<n;i++){
        C[i]=A[i]+B[i];
        printf("C[%i]",&C[i]);
    }


    return 0;
}