#include<stdio.h>
#include<locale.h>
#include<math.h>

int main()

{
    setlocale(LC_CTYPE, "");
    float largura, comprimento, valor_caixa;
    float area_total;
    int quantidade_caixas;
    float custo_total;

    printf("Qual a largura da área em metros? ");
    scanf("%f", &largura);

    printf("Qual o comprimento da área em metros? ");
    scanf("%f", &comprimento);

    area_total = largura * comprimento;

    quantidade_caixas = (int) ceil(area_total/2.5);

    custo_total = quantidade_caixas * valor_caixa;

    printf("\nArea total a ser revestida: %.2f m2\n", area_total);
    printf("Quantidade de caixas necessárias: %d\n", quantidade_caixas);
    printf("Custo total da compra: R$ %.2f\n", custo_total);

    return 0;


}
