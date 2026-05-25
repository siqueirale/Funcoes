#include <stdio.h>
#include <windows.h>

int quadrado(float);

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float a;
    int resultado;
    printf("Digite um número: ");
    scanf("%f", &a);
    resultado = quadrado(a);
    printf("%d é o menor número inteiro positivo cujo quadrado é superior a %.2f", resultado, a);
}

int quadrado(float a){
    int i;
    for (i = 1; i * i <= a; i++){
    }
    return i;
}
