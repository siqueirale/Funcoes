#include <stdio.h>

int inverso(int a);

int main(){
    int a, resultado;
    printf("Digite o valor de a: ");
    scanf("%d", &a);
    resultado = inverso(a);
    printf("O inverso desse numero e: %d", resultado);
}

int inverso(int a){
    int invertido = 0, digito;
    while (a > 0){
        digito = a % 10;
        invertido = invertido * 10 + digito;
        a = a / 10;
    }
    return invertido;
}