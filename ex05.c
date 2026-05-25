#include <stdio.h>

int primo(int a);

int main(){
    int a;
    printf("Digite um valor: ");
    scanf("%d", &a);
    if(primo(a))
        printf("O numero %d e primo!", a);
    else
        printf("O numero %d nao e primo.", a);
}

int primo(int a){
    int cont=0;
    for (int i=1; i<=a; i++){
        if (a % i == 0)
        cont ++;
    }
    if (cont == 2)
        return 1;
    return 0;
}