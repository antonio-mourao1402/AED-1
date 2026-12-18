//aed_ed05 - Antonio Alves Mourao Neto - 912380
#include <stdio.h>
#include <math.h>

// Funcao para gerar multiplos de 4.
int multiploDe4(int posicao)
{
    return 4 * posicao;
}

void method_01(void)
{
    int quantidade = 0;
    int posicao = 0;

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    if (quantidade < 0)
    {
        printf("A quantidade nao pode ser negativa.\n");
        return;
    }

    for (posicao = 1; posicao <= quantidade; posicao++)
    {
        printf("%d ", multiploDe4(posicao));
    }

    printf("\n");
}

// Funcao para gerar multiplos de 2 e 3 ao mesmo tempo.
int multiploDe2e3(int posicao)
{
    return 6 * posicao;
}

void method_02(void)
{
    int quantidade = 0;
    int posicao = 0;

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    if (quantidade < 0)
    {
        printf("A quantidade nao pode ser negativa.\n");
        return;
    }

    for (posicao = 1; posicao <= quantidade; posicao++)
    {
        printf("%d ", multiploDe2e3(posicao));
    }

    printf("\n");
}

// Funcao para calcular uma potencia de 4.
double potenciaDe4(int expoente)
{
    double resultado = 1;
    int controle = 0;

    for (controle = 1; controle <= expoente; controle++)
    {
        resultado = resultado * 4;
    }

    return resultado;
}

void method_03(void)
{
    int quantidade = 0;
    int expoente = 0;

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    if (quantidade < 0)
    {
        printf("A quantidade nao pode ser negativa.\n");
        return;
    }

    for (expoente = quantidade; expoente > 0; expoente--)
    {
        printf("%f ", potenciaDe4(expoente));
    }

    printf("\n");
}

// Funcao para calcular o inverso de um multiplo de 4.
double inversoMultiploDe4(int posicao)
{
    return 1.0 / (4.0 * posicao);
}

void method_04(void)
{
    int quantidade = 0;
    int posicao = 0;

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    if (quantidade < 0)
    {
        printf("A quantidade nao pode ser negativa.\n");
        return;
    }

    for (posicao = 1; posicao <= quantidade; posicao++)
    {
        printf("%f ", inversoMultiploDe4(posicao));
    }

    printf("\n");
}

// Funcao para gerar um termo da sequencia 1, 1/x^3, 1/x^5, ...
double termoPotencia(double x, int posicao)
{
    double resultado = 1;

    if (posicao > 1)
    {
        resultado = 1.0 / pow(x, 2.0 * posicao - 1);
    }

    return resultado;
}

void method_05(void)
{
    double x = 0;
    int quantidade = 0;
    int posicao = 0;

    printf("Digite o valor de x: ");
    scanf("%lf", &x);

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    if (quantidade < 0)
    {
        printf("A quantidade nao pode ser negativa.\n");
        return;
    }

    if (x == 0 && quantidade > 1)
    {
        printf("Nao e possivel dividir por zero.\n");
        return;
    }

    for (posicao = 1; posicao <= quantidade; posicao++)
    {
        printf("%f ", termoPotencia(x, posicao));
    }

    printf("\n");
}

// Funcao para somar pares a partir de 4 que nao sao multiplos de 3.
double somarPares(int quantidade)
{
    double soma = 0;
    int valor = 4;
    int contador = 0;

    while (contador < quantidade)
    {
        if (valor % 2 == 0 && valor % 3 != 0)
        {
            soma = soma + valor;
            contador++;
        }

        valor = valor + 2;
    }

    return soma;
}

void method_06(void)
{
    int quantidade = 0;
    double resultado = 0;

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    if (quantidade < 0)
    {
        printf("A quantidade nao pode ser negativa.\n");
        return;
    }

    resultado = somarPares(quantidade);

    printf("Soma = %f\n", resultado);
}

// Funcao para somar inversos de multiplos de 3 que nao sao multiplos de 5.
double somarInversosDe3(int quantidade)
{
    double soma = 0;
    int valor = 3;
    int contador = 0;

    while (contador < quantidade)
    {
        if (valor % 3 == 0 && valor % 5 != 0)
        {
            soma = soma + 1.0 / valor;
            contador++;
        }

        valor = valor + 3;
    }

    return soma;
}

void method_07(void)
{
    int quantidade = 0;
    double resultado = 0;

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    if (quantidade < 0)
    {
        printf("A quantidade nao pode ser negativa.\n");
        return;
    }

    resultado = somarInversosDe3(quantidade);

    printf("Soma = %f\n", resultado);
}

// Funcao para somar 3 e os proximos n termos da sequencia.
double somarSequencia(int quantidade)
{
    double soma = 3;
    double valor = 3;
    int posicao = 0;

    for (posicao = 1; posicao <= quantidade; posicao++)
    {
        valor = valor + posicao;
        soma = soma + valor;
    }

    return soma;
}

void method_08(void)
{
    int quantidade = 0;
    double resultado = 0;

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    if (quantidade < 0)
    {
        printf("A quantidade nao pode ser negativa.\n");
        return;
    }

    resultado = somarSequencia(quantidade);

    printf("Soma = %f\n", resultado);
}

// Funcao para somar os quadrados 4, 9, 16, 25, ...
double somarQuadrados(int quantidade)
{
    double soma = 0;
    double numero = 2;
    int posicao = 0;

    for (posicao = 1; posicao <= quantidade; posicao++)
    {
        soma = soma + numero * numero;
        numero++;
    }

    return soma;
}

void method_09(void)
{
    int quantidade = 0;
    double resultado = 0;

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    if (quantidade < 0)
    {
        printf("A quantidade nao pode ser negativa.\n");
        return;
    }

    resultado = somarQuadrados(quantidade);

    printf("Soma = %f\n", resultado);
}

// Funcao para somar inversos com denominadores decrescentes ate 4.
double somarInversosDecrescentes(int quantidade)
{
    double soma = 0;
    double denominador = 4;
    int diferenca = 0;

    for (diferenca = 1; diferenca < quantidade; diferenca++)
    {
        denominador = denominador + diferenca;
    }

    for (diferenca = quantidade - 1; diferenca >= 0; diferenca--)
    {
        soma = soma + 1.0 / denominador;
        denominador = denominador - diferenca;
    }

    return soma;
}

void method_10(void)
{
    int quantidade = 0;
    double resultado = 0;

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    if (quantidade < 0)
    {
        printf("A quantidade nao pode ser negativa.\n");
        return;
    }

    resultado = somarInversosDecrescentes(quantidade);

    printf("Soma = %f\n", resultado);
}

// Funcao para calcular o fatorial de um numero inteiro nao negativo.
double fatorial(int numero)
{
    double resultado = 1;
    int fator = 0;

    for (fator = 2; fator <= numero; fator++)
    {
        resultado = resultado * fator;
    }

    return resultado;
}

void method_11(void)
{
    int numero = 0;
    double resultado = 0;

    printf("Digite um inteiro entre 0 e 170: ");
    scanf("%d", &numero);

    if (numero < 0 || numero > 170)
    {
        printf("Valor fora do intervalo permitido.\n");
        return;
    }

    resultado = fatorial(numero);

    printf("Fatorial = %f\n", resultado);
}

// Funcao para calcular o produto (1 + 3/4!) * (2 + 5/6!) * ...
double calcularProduto(int quantidade)
{
    double produto = 1;
    double termo = 0;
    int posicao = 0;

    for (posicao = 1; posicao <= quantidade; posicao++)
    {
        termo = posicao + (2.0 * posicao + 1) /
                          fatorial(2 * posicao + 2);

        produto = produto * termo;
    }

    return produto;
}

void method_12(void)
{
    int quantidade = 0;
    double resultado = 0;

    printf("Digite a quantidade entre 1 e 84: ");
    scanf("%d", &quantidade);

    if (quantidade < 1 || quantidade > 84)
    {
        printf("Valor fora do intervalo permitido.\n");
        return;
    }

    resultado = calcularProduto(quantidade);

    printf("Resultado = %f\n", resultado);
}

int main() {
   int opcao = 0;

   do {
   printf("%s\n", "Escolha o Metodo:");
   printf("%s\n", "0 - Parar");
   printf("%s\n", "1 - Metodo 01");
   printf("%s\n", "2 - Metodo 02");
   printf("%s\n", "3 - Metodo 03");
   printf("%s\n", "4 - Metodo 04");
   printf("%s\n", "5 - Metodo 05");
   printf("%s\n", "6 - Metodo 06");
   printf("%s\n", "7 - Metodo 07");
   printf("%s\n", "8 - Metodo 08");
   printf("%s\n", "9 - Metodo 09");
   printf("%s\n", "10 - Metodo 10");
   printf("%s\n", "11 - Metodo 11");
   printf("%s\n", "12 - Metodo 12");
   printf("%s", "OPCAO = ");
   scanf("%d", &opcao);

   switch (opcao) {
        case 0: break;
        case 1: method_01(); break;
        case 2: method_02(); break;
        case 3: method_03(); break;
        case 4: method_04(); break;
        case 5: method_05(); break;
        case 6: method_06(); break;
        case 7: method_07(); break;
        case 8: method_08(); break;
        case 9: method_09(); break;
        case 10: method_10(); break;
        case 11: method_11(); break;
        case 12: method_12(); break;
        default: printf("Opcao invalida!\n");
    }

   } while (opcao != 0);

    return (0);
}