#include<stdio.h>
#include<locale.h>

int main()

{
    setlocale(LC_CTYPE, "");
    float consumo, potencia, horas_dia;

    printf("Qual a potência em W?: ");
    scanf("%d", &potencia);
    printf("Qual a quantidade de horas de funcionamento por dia?: ");
    scanf("%d", &horas_dia);

    consumo = (potencia*horas_dia*30)/1000;

    printf("O consumo mensal em kWh é de: %d", consumo);

    return 0;

}
