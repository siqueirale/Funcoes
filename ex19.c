#include <stdio.h>
#include <windows.h>

void binario(int);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a, resultado;
    do{
        printf("Digite um valor positivo: ");
        scanf("%d", &a);
    } while (a < 0);
    printf("A representação binária do número %d é igual a: ", a);
    binario(a);
}

void binario(int a){
    int cont=0, v[100];
    while (a > 0){
        v[cont] = a%2;
        cont++;
        a = a/2;
    }
    for (int i=cont-1; i>=0; i--){
        printf("%d", v[i]);
    }
}