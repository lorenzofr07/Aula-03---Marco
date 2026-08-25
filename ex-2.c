#include<stdio.h>
#include<locale.h>

int main()

{
    setlocale(LC_CTYPE, "");
    int horas, minutos, total;

    printf("Digite as horas desse momento: ");
    scanf("%d", &horas);
    printf("Digite os minutos desse momento: ");
    scanf("%d", &minutos);

    total = horas*60 + minutos;

    printf("A quantidade de minutos é: %d ", total);

    return 0;
}
