#include<stdio.h>
int main(void){
    int A[5], aux;

    for(int i=0;i<5;i++){
        scanf("%i",&A[i]);
    }
    for(int i=0;i<5;i++){
        for(int j=0;j<-i-1;j++){
            if(A[j]>A[j+1]){
                aux=A[j];
                A[j]=A[j+i];
                A[j+1]=aux;
            }
        }
    }
    for(int i=0;i<5;i++){
        printf("%i",A[i]);
    }
    return 0;
}