#include <stdio.h>

int potencia(int x, int y);

int main(){
    int potenciacao = potencia(2, 4);
    printf("2^4 = %d", potenciacao);
}

int potencia (int x, int y){
    int resultado = 1;
    for (int i=0; i<y; i++){
        resultado = resultado * x;
    }
    return resultado;
}