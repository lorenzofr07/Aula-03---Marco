#include<stdio.h>
#include<math.h>

int main()

{
    float x1, y1, x2, y2, distancia;

    printf("Qual o valor da coordenada x1?:");
    scanf("%f", &x1);

    printf("Qual o valor da coordenada y1?:");
    scanf("%f", &y1);

    printf("Qual o valor da coordenada x2?:");
    scanf("%f", &x2);

    printf("Qual o valor da coordenada y2?:");
    scanf("%f", &y2);

    distancia = sqrt(pow(x2 - x1, 2) + pow(y2 -y1, 2));

    printf("A distância entre eles é: %.2f.\n", distancia);

    return 0;
}
