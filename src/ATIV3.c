#include<stdio.h>

int main(){
    int Gcel, Gfrn;
    printf("Digite a temperatura em Celsius: ");
    scanf("%d", &Gcel);
    Gfrn = (Gcel*9/5)+32;
    printf("Temperatura em Fahrenheit: %d", Gfrn);
}