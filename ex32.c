#include <stdio.h>
#include <windows.h>

void celsius(int, int);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a, b;
    printf("Grau Farenheit inicial: ");
    scanf("%d", &a);
    printf("Grau Farenheit final: ");
    scanf("%d", &b);
    printf("\nTabela de graus Celsius em função de graus Farenheit:\n");
    celsius(a, b);
}

void celsius(int a, int b){
    float conversao;
    printf("\nCelsius (C°) | Farenheit (F°): \n");
    for (int i=a; i<=b; i++){
        conversao = 5.0*(i - 32)/9.0;
       printf("  %.1f C°\t  %d F°\n", conversao, i);
    }
}