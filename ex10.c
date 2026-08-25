#include<stdio.h>
#include<math.h>

int main()

{
    float velocidade, angulo_graus, angulo_rad, alcance;
    const float gravidade = 9.8;
    const float PI = 3.14;

    printf("Qual a velocidade inicial em m/s: ");
    scanf("%f", &velocidade);

    printf("Qual o ângulo de lançamento em graus?: ");
    scanf("%f", &angulo_graus);

    angulo_rad = angulo_graus * PI / 180.0;

    alcance = (pow(velocidade,2) * sin(2 * angulo_rad)) / gravidade;

    printf("O alcance horizontal estimado é %.2f metros.\n", alcance);

    return 0;
}
