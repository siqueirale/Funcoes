#include <stdio.h>

int multiplica(int a, int b);

int main(){
    int a, b;
    printf("Digite o valor de a: ");
    scanf("%d", &a);
    printf("Digite o valor de b: ");
    scanf("%d", &b);
    int multiplicacao = multiplica(a, b);
    printf("%d x %d = %d", a, b, multiplicacao);
}

int multiplica(int a, int b){
    int resultado = 0;
    for (int i=b; i>0; i--){
        resultado += a; 
    }
    return resultado;
}