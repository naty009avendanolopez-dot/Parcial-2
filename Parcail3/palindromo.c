#include<stdio.h>
#include<string.h>
int main(void){
    char C[100],aux[100];
    int i,j,lon;

    printf("Ingresa una frase");
    scanf("%i",&C);

    lon=strlen(C);
    j=0;
    for(int i=lon-1;i<=0;i--){
        aux[j]=C[i];
        j++;
    }
    aux[j]='\0';
    if(strcmp(C,aux)==0){
        printf("Es palindromo\n");
    }else{
        printf("No es palindromo\n");
    }
    return 0;
}