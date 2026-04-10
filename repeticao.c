#include<stdio.h>
int main(){  
    /*Estrutura (LOOP) FOR*/
    int n = 1;
    int numero = 7;
    for(int i = 0; i < 11; i+=n){
        int tabuada = i * numero;
        printf("%d x %d = %d\n", numero, i, tabuada);
    }
    return 0;
}