#include <stdio.h>
#include <stdlib.h>

int main() {
    int horas, minutos;

    printf("Digite o horário");
    scanf("%d:%d", &horas, &minutos);

    printf("Agora são exatamente %02d:%02d\n", horas, minutos);

    return 0;
}