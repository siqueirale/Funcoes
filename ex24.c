#include <stdio.h>
#include <windows.h>

int primo(int);
void goldbach(int, int);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    printf("Conjectura de Goldbach para todo número par entre 700 e 1100: \n");
    goldbach(700, 1100);
}

int primo(int a){
    if(a == 1)
    return 0;
    for (int i=2; i<a; i++){
        if (a%i == 0)
        return 0;
    }
    return 1;
}

void goldbach(int a, int b){
    for (int i=a; i<=b; i++){
        if (i%2 == 0){
            for (int j=2; j<=i/2; j++){
                int p2 = i - j;
                if (primo(j) && primo(p2)){
                    printf("Número par: %d; Números primos correspondentes: %d + %d\n\n", i, j, p2);
                    break;
                }
            }
        }
    }
}
