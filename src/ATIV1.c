#include <stdio.h>

int main(){
    int age;
    float height;
    printf("Idade:\n");
    scanf("%d", &age);
    printf("Altura:\n");
    scanf("%f", &height);
    printf("Voce tem %d anos e mede %.2f metros de altura", age, height);
    return 0;
}