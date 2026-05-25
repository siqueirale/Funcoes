#include <stdio.h>
#include <windows.h>

void divisores(int);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a;
    printf("Digite um número: ");
    scanf("%d", &a);
    divisores(a);

}

void divisores(int a){
    printf("Divisores de %d: ", a);
    for (int i=1; i<=a; i++){
        if (a%i == 0)
        printf("%d, ", i);
    }
}