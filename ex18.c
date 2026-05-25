#include <stdio.h>
#include <windows.h>

int soma(int);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int x, resultado;
    do {
        printf("Digite um valor: ");
        scanf("%d", &x);
    } while (x < 0);
    resultado = soma(x);
    printf("A soma de todos os números inteiros positivo entre 1 e %d é igual a: %d", x, resultado);
}

int soma(int x){
    int totalsoma = 0;
    for (int i=2; i<x; i++){
        totalsoma += i;
    }
    return totalsoma;
}