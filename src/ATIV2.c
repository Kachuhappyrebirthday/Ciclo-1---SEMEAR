#include <stdio.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL, "pt_BR.UTF-8");
    float st; 
    float nd;
    float add, sub, mult, divs;
    printf("Primeiro número:\n");
    scanf("%f", &st);
    printf("Segundo número:\n");
    scanf("%f", &nd);
    add = st + nd;
    sub = st - nd;
    mult = st*nd;
    divs = st/nd;
    printf("Adição: %.2f\n", add);
    printf("Subtração: %.2f\n", sub);
    printf("Multiplicação: %.2f\n", mult);
    printf("Divisão: %.2f\n", divs);
    return 0;
}