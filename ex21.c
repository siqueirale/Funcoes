#include <stdio.h>
#include <windows.h>

int triangulo(int, int, int);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a, b, c, resultado;
    printf("Digite o primeiro valor: ");
    scanf("%d", &a);
    printf("Digite o segundo valor: ");
    scanf("%d", &b);
    printf("Digite o terceiro valor: ");
    scanf("%d", &c);
    resultado = triangulo(a, b, c);
    switch(resultado){
        case 0:
            printf("\nOs valores não formam um triângulo.");
            break;
        case 1:
            printf("\nOs valores formam um triângulo equilátero.");
            break;
        case 2:
            printf("\nOs valores formam um triângulo isósceles.");
            break;
        case 3:
            printf("\nOs valores formam um triângulo escaleno.");
            break;
    }
}

int triangulo(int a, int b, int c){
    if ((a + b <= c) || (b + c <= a) || (a + c <= b))
    return 0;
    if (a == b && a == c)
    return 1;
    if ((a == b && a != c) || (b == c && b != a) || (c == a && c != b))
    return 2;
    if (a != b && b != c && a != c)
    return 3; 
}