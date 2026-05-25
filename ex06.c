#include <stdio.h>

int fatorial(int);

int main(){
    int a, resultado;
    printf("Digite um valor: ");
    scanf("%d", &a);
    resultado = fatorial(a);
    printf("%d! = %d", a, resultado);
}

int fatorial(int a){
    int fat = 1;
    for (int i=a; i>0; i--){
        fat = fat * i;
    }
    return fat;
}