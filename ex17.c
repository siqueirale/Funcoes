#include <stdio.h>
#include <string.h>
#include <windows.h>

void algromanos(int);

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int a, resultado;
    printf("Digite um valor: ");
    scanf("%d", &a);
    printf("Algarismo romano do número %d: ", a);
    algromanos(a);
}

void algromanos(int a){
   while (a >= 1000){
    printf("M");
    a = a - 1000;
   }
   while (a >= 900){
    printf("CM");
    a = a - 900;
   }
   while (a >= 500){
    printf("D");
    a = a - 500;
   }
   while (a >= 400){
    printf("CD");
    a = a - 400;
   }
   while (a >= 100){
    printf("C");
    a = a - 100;
   }
   while (a >= 90){
    printf("XC");
    a = a - 90;
   }
   while (a >= 50){
    printf("L");
    a = a - 50;
   }
   while (a >= 40){
    printf("XL");
    a = a - 40;
   }
   while (a >= 10){
    printf("X");
    a = a - 10;
   }
   while (a >= 9){
    printf("IX");
    a = a - 9;
   }
   while (a >= 5){
    printf("V");
    a = a - 5;
   }
   while (a >= 4){
    printf("IV");
    a = a - 4;
   }
   while (a >= 1){
    printf("I");
    a = a - 1;
   }
}