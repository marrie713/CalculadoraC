#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "Portuguese_Brazil");

    printf("----  :) Calculadora <3  ----\n");
    printf("1- Adicao\n2- Subtracao\n3- Multiplicacao\n4- Divisao\n\n0- Encerrar Sessao\nOpcao: ");
    int numeros;
    scanf("%d", &numeros);

    while(numeros != 0){

        float numero1;
        float numero2;
        printf("Digite seu primeiro valor: \n");
        scanf("%f", &numero1);
        printf("Digite seu segundo valor:\n");
        scanf("%f", &numero2);

            if(numeros == 1){
                float soma = numero1 + numero2;
                printf("Sua soma de %.2f + %.2f = %.2f\n", numero1, numero2, soma);
            }
            else if(numeros == 2){
                float subtracao = numero1 - numero2;
                printf("Sua subtracao de %.2f - %.2f = %.2f\n", numero1, numero2, subtracao);
            }
            else if(numeros == 3){
                float multiplicacao = numero1 * numero2;
                printf("Sua multiplicacao de %.2f * %.2f = %.2f\n", numero1, numero2, multiplicacao);
            }
            else if(numeros == 4){
                if(numero2 != 0){
                    float divisao = numero1 / numero2;
                    printf("Sua divisao de %.2f / %.2f = %.2f\n", numero1, numero2, divisao);
                }
                else{
                    printf("Operacao indeterminada!!");
                }
            }
            else{
                printf("Opcao indisponível!");
            }

        printf("\n----  :) Calculadora <3  ----\n");
        printf("1- Adição\n2- Subtração\n3- Multiplicação\n4- Divisão\n\n0- Encerrar Sessão\nOpção: ");
        scanf("%d", &numeros);
    };

    printf("Programa encerrado!");
    return 0;
}
