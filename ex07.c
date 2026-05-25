#include <stdio.h>
#include <string.h>
#include <windows.h>

int palindromo(char[]);
void limpastring(char[], char[]);
void invertestring(char[]);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char palavra[500];

    printf("Palavra: ");
    fgets(palavra, sizeof(palavra), stdin);
    palavra[strlen(palavra) - 1] = '\0';
    if (palindromo(palavra))
    printf("%s é um palíndromo!\n", palavra);
    else
    printf("%s não é um palíndromo.\n", palavra);
    invertestring(palavra);
    printf("Texto invertido: %s", palavra);
}

void limpastring(char t[], char limpa[]){
    int j = 0;
    for (int i = 0; i < strlen(t); i++){
        if (t[i] >= 'a' && t[i] <= 'z'){
            limpa[j] = t[i] - 32;
            j++;
        }
        else if (t[i] >= 'A' && t[i] <= 'Z'){
            limpa[j] = t[i];
            j++;
        }
    }
    limpa[j] = '\0';
}

int palindromo(char t[]){
    char limpa[500];
    limpastring(t, limpa);
    for (int i = 0; i < strlen(limpa) / 2; i++){
        if (limpa[i] != limpa[strlen(limpa) - 1 - i])
            return 0;
    }
    return 1;
}

void invertestring(char t[]){
    char aux;
    for (int i = 0; i < strlen(t) / 2; i++){
        aux = t[i];
        t[i] = t[strlen(t) - 1 - i];
        t[strlen(t) - 1 - i] = aux;
    }
}