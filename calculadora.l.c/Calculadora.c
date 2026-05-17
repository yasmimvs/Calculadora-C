#include<stdio.h>
#include<locale.h>
int main()
{

setlocale(LC_ALL, "portuguese");

int opcao;
float a, b, resultado;
float raiz = 0;
int base, expoente;
char continuar;

do{
    printf("\n--------CALCULADORA-------\n");
    printf("1 - Soma\n");
    printf("2 - Subtração\n");
    printf("3 - Multiplicaçao\n");
    printf("4 - Divisão\n");
    printf("5 - Potência\n");
    printf("6 - Raiz quadrada\n");
    printf("0 - Sair\n");

printf("Escolha uma opção: ");
scanf("%d", &opcao);

    switch(opcao)
        {

    case 1:
            printf("\n---------------SOMA-------------\n");
        printf("Digite dois números: \n");
        scanf("%f %f", &a, &b);

        resultado = a + b;

        printf("Resultado: %.2f\n", resultado);
        break;

    case 2:
            printf("\n---------------SUBTRAÇÃO-------------\n");
        printf("Digite dois números: \n");
        scanf("%f %f", &a, &b);

        resultado = a - b;

        printf("Resultado: %.2f\n", resultado);
        break;

    case 3:
            printf("\n---------------MULTIPLICAÇÃO-------------\n");
        printf("Digite dois números: \n");
        scanf("%f %f", &a, &b);

        resultado = a * b;

        printf("Resultado: %.2f\n", resultado);
        break;

    case 4:
            printf("\n---------------DIVISÃO-------------\n");
        printf("Digite dois números: \n");
        scanf("%f %f", &a, &b);
        if(b == 0){
                printf("Erro: divisão por zero.\n");
        }else{
            resultado = a / b;
            printf("Resultado: %.2f\n", resultado);
        }
        break;

    case 5:
            printf("\n---------------POTÊNCIA-------------\n");
        printf("Digite a base: \n");
        scanf("%d", &base);

        printf("Digite o expoente: ");
        scanf("%d", &expoente);

        resultado = 1;

        for(int i = 0; i < expoente; i++){
            resultado = resultado * base;
        }
        printf("Resultado: %.2f\n", resultado);
        break;

    case 6:
            printf("\n---------------RAIZ QUADRADA-------------\n");

        printf("Digite um número: \n");
        scanf("%f", &a);

        raiz = 0;

        while(raiz * raiz < a){
            raiz = raiz + 0.0001;
        }
        printf("Raiz aproximada: %.2f\n", raiz);


        break;

    case 0:

        printf("\n-------------Encerrando programa-----------\n");
        continuar = 'n';
        break;

    default:
        printf("Opcao inválida.\n");

    }
     if(opcao != 0)
    {
    printf("\nDeseja fazer outro calculo? ( digite: s = sim ou n = não): ");
    scanf(" %c", &continuar);

    }

}while(continuar == 's'|| continuar == 'S');

return 0;
}
