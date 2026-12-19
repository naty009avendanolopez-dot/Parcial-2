#include<stdio.h>
int main(void){
    int A[10],mayor;

    for(int i=0;i<10;i++){
        printf("Introuduce un numero\n");
        scanf("%i",&A[10]);
    }
    mayor=A[0];
    for (int i = 0; i < 10; i++){
        if(A[i]>mayor){
            mayor=A[i];
        }
    }
    printf("El numero mayor es:%i",mayor);
    

    return 0;
}   