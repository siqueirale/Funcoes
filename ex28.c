#include <stdio.h>
#include <windows.h>

void fibonacci(int);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int termos;
    do {
        printf("Quantidade de termos da sequência de Fibonacci desejada: ");
        scanf("%d", &termos);
    } while (termos <=0);
    printf("Sequência de Fibonacci: \n");
    fibonacci(termos);
}

void fibonacci(int t){
    int a = 0, b = 1, seq;
    printf("0");
    for (int i=1; i<t; i++){
        printf(" %d", b);
        seq = a + b;
        a = b;
        b = seq;
    }
}