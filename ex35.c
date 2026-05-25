#include <stdio.h>
#include <windows.h>

 int tamanho(char[]);
 int igual(char[], char[]);
 void concatena(char[], char[]);

 int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char palavra1[100], palavra2[100];
    int cont;
    printf("Digite uma palavra: ");
    fgets(palavra1, sizeof(palavra1), stdin);
    palavra1[tamanho(palavra1) - 1] = '\0';

    printf("Digite outra palavra: ");
    fgets(palavra2, sizeof(palavra2), stdin);
    palavra2[tamanho(palavra2) - 1] = '\0';

    cont = tamanho(palavra1);
    printf("\n%s tem %d caracteres.\n", palavra1, cont);
    cont = tamanho(palavra2);
    printf("%s tem %d caracteres.\n", palavra2, cont);

    if (igual(palavra1, palavra2))
    printf("\nAs palavras são iguais.\n");
    else
    printf("\nAs palavras são diferentes.\n");

    printf("\nUnião das duas strings: ");
    concatena(palavra1, palavra2);
 }

 int tamanho(char s[]){
    int cont=0;
    for (int i=0; ; i++){
        if (s[i] == '\0')
        break;
        cont++;
    }
    return cont;
 }

 int igual(char s[], char t[]){
    if (tamanho(s) != tamanho(t))
    return 0;
    for (int i=0; i<tamanho(s); i++){
        if (s[i] != t[i])
        return 0;
    }
    return 1;
 }

 void concatena(char s[], char t[]){
    char c[tamanho(s) + tamanho(t) + 1];
    for (int i=0; i<tamanho(s); i++){
        c[i] = s[i];
    }
    for (int i=0; i<tamanho(t); i++){
        c[tamanho(s) + i] = t[i];
    }
    c[tamanho(s) + tamanho(t)] = '\0';
    printf("%s", c);
 }