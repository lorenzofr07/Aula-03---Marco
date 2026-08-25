#include<stdio.h>
#include<locale.h>

int main()

{
    setlocale(LC_CTYPE, "");
    float peso, altura, imc;

    printf("Qual o seu peso em KG?: ");
    scanf("%f", &peso);
    printf("Qual sua altura em metros?: ");
    scanf("%f", &altura);

    imc = peso/(altura*altura);

    printf("O seu IMC é: %.2f ", imc);

    return 0;

}
