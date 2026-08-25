#include<stdio.h>
#include<locale.h>

int main()

{
    setlocale(LC_CTYPE, "");
    int num_1, num_2, soma, sub, mult;

    printf("Digite o primeiro número: ");
    scanf("%d", &num_1);
    printf("Digite o segundo número: ");
    scanf("%d", &num_2);

    soma = num_1 + num_2;
    printf("\nA soma desses números é: %d ", soma);

    sub = num_1 - num_2;
    printf("\nA subtração desses números é: %d ", sub);

    mult = num_1 * num_2;
    printf("\nA multiplicação desses números é: %d ", mult);

    return 0;
}
