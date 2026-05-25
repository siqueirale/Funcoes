#include <stdio.h>
#include <windows.h>

int fatorial(int);
int combinacao(int, int);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int n, r, resultado;
    printf("Digite o número de elementos: ");
    scanf("%d", &n);
    printf("Tomados a: ");
    scanf("%d", &r);
    resultado = combinacao(n, r);
    printf("%d é o número de combinações de %d objetos tomados %d de cada vez.", resultado, n, r);
}

int fatorial(int a){
    int fat = 1;
    for (int i=a; i>0; i--){
        fat = fat * i;
    }
    return fat;
}

int combinacao(int a, int b){
    return fatorial(a)/(fatorial(b) * fatorial(a - b));
}