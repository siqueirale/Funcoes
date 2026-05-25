#include <stdio.h>
#include <string.h>
#include <windows.h>

int primo(int, int);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    
    int a, b, resultado;
    do{
        printf("Digite a: ");
        scanf("%d", &a);
        printf("Digite b: ");
        scanf("%d", &b);
    } while (a > b);
    resultado = primo(a, b);
    printf("Existem %d números primos entre %d e %d", resultado, a, b);
}

int primo(int a, int b){
    int cont = 0;
    int primo =0;
    for (int i=a + 1; i<b; i++){
         if (i <= 1)
            continue;
        for (int j=1; j<=i; j++){ 
            if (i%j == 0)
            cont++;
        }
        if (cont == 2)
            primo++;
        cont = 0;
    }
    return primo;
}