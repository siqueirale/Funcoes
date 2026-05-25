#include <stdio.h>

int divide(int a, int b);

int main(){
    int divisao = divide(10, 2);
    printf("10 divido por 2 = %d", divisao);
}

int divide(int a, int b){
    int resultado = a;
    int cont = 0;
    while (resultado >= b){
        resultado -= b;
        cont ++;
    }
    return cont;
}