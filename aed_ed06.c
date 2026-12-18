//Estudo Dirigido 06 - Antonio Alves Mourao Neto - AED 1 - 912380

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


//funçao para ler quantidade de numeros multiplos de 4 - exercicio 1
int multiplos4 (int quantidade){
    if(quantidade > 0 ){
        multiplos4(quantidade - 1);
        printf("\n%d\n ", 4 * quantidade);
    }
} 
void method_01(void){
    int numero = 0;
    int quantidade = 0;

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade );getchar();

    multiplos4(quantidade);
    printf("\n");
}
//funçao para ler quantidade de numeros multiplos de 3 decrescente - exercicio 2
 void multiplos3dec (int quantidade){
    if(quantidade > 0 ){
        printf("\n%d\n ", 3 * quantidade);
        multiplos3dec(quantidade - 1);
       
    }
} 
void method_02(void){
    int quantidade = 0;

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade );getchar();

    multiplos3dec(quantidade);
    printf("\n");
}

//funçao para ler quantidade de numeros multiplos de inverso de 4 - exercicio 3
 void inverso4 (int quantidade, int denominador){
    if(quantidade > 0 ){
        printf("\n1/%d\n", denominador);
        inverso4( quantidade -1 , denominador + 4);
       
    }
} 
void method_03(void){
    int quantidade = 0;
    int denominador = 4;

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade );getchar();

    
    inverso4(quantidade -1 , denominador);
     printf("\n1/1");
    printf("\n");
}

//funçao para ler quantidade de numeros multiplos de inverso de 3 - exercicio 4
 void inverso3 (int quantidade, int denominador){
    if(quantidade > 0 ){
        inverso3( quantidade -1 , denominador + 3 );
        printf("\n1/%d\n", denominador);
       
    }
} 
void method_04(void){
    int quantidade = 0;
    int denominador = 3;

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade );getchar();

    inverso3(quantidade -1 , denominador);
    printf("\n1/1");
    printf("\n");
}

//funcao para calcular valores impares a partir de 5 - exercicio 5
int calculo5 (int quantidade, int impar, int valor ){
    if( quantidade >0){
       printf("%d\n", valor);
       return valor + calculo5(quantidade - 1, impar + 2, valor + impar);
    }
    else{
        return 0;
    }
}

void method_05(void){
    int quantidade = 0;
    int valor = 5;
    int impar = 1;
    int soma = 0;

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade );getchar();
    soma = calculo5(quantidade, impar, valor );
    printf("resultado soma = %d\n", soma);
}

//funcao para calcular valores inversos multiplos de 3 - exercicio 6
double calculo3 (int quantidade, int denominador, double valor){
    if( quantidade >0){
        printf("1/%d\n", denominador);
        return valor + calculo3(quantidade -1, denominador + 3, 1.0 / (denominador + 3));

    }
    else{
        return 0;
    }
}

void method_06(void){
    int quantidade = 0;
    int denominador = 3;
    double valor = 0.0;
    double soma = 0.0;

    valor = 1.0 / denominador;

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade );getchar();
    soma = calculo3(quantidade, denominador, valor );
    printf("resultado soma = %lf\n", soma);
}

//funçao para ler de tras pra frente -exercicio 7
void lerdetras(char palavra[] , int posicao){

    if(posicao >= 0){
        printf("%c\n", palavra[posicao] );
        lerdetras(palavra , posicao - 1);
    }
}

void method_07(void){
    char palavra [80];
    int posicao = 0;

    printf("Determine uma sequencia de caracteres:");
    scanf("%s", palavra);getchar();
    posicao = strlen(palavra) - 1 ;
    lerdetras(palavra, posicao);
}

//funcao para contar digitos impares - exercicio 8
int calculo8(char palavra[], int posicao){

    if(posicao >= 0){

        if(palavra[posicao] >= '0' && palavra[posicao] <= '9'){

            if((palavra[posicao] - '0') % 2 != 0){

                return 1 + calculo8(palavra, posicao - 1);
            }
        }

        return calculo8(palavra, posicao - 1);
    }
    else{
        return 0;
    }
}

void method_08(void){

    char palavra[80];
    int posicao = 0;
    int quantidade = 0;

    printf("Determine uma sequencia de caracteres:");
    scanf("%s", palavra);

    posicao = strlen(palavra) - 1;

    quantidade = calculo8(palavra, posicao);

    printf("quantidade de digitos impares = %d\n", quantidade);
}

//funcao para contar letras maiusculas entre L e Q - exercicio 9
int calculo9(char palavra[], int posicao){

    if(posicao >= 0){

        if(palavra[posicao] >= 'L' && palavra[posicao] <= 'Q'){

            return 1 + calculo9(palavra, posicao - 1);
        }
        else{

            return calculo9(palavra, posicao - 1);
        }
    }
    else{
        return 0;
    }
}

void method_09(void){

    char palavra[80];
    int posicao = 0;
    int quantidade = 0;

    printf("Determine uma sequencia de caracteres:");
    scanf("%s", palavra);

    posicao = strlen(palavra) - 1;

    quantidade = calculo9(palavra, posicao);

    printf("quantidade = %d\n", quantidade);
}

//funcao para calcular fibonacci - exercicio 10
int fibonacci(int posicao){

    if(posicao == 1 || posicao == 2){

        return 1;
    }
    else{

        return fibonacci(posicao - 1) + fibonacci(posicao - 2);
    }
}

//funcao para somar termos pares de fibonacci
int calculo10(int quantidade, int posicao){

    int valor = 0;

    if(quantidade > 0){

        valor = fibonacci(posicao);

        if(valor % 2 == 0){

            printf("%d\n", valor);

            return valor + calculo10(quantidade - 1, posicao + 1);
        }
        else{

            return calculo10(quantidade, posicao + 1);
        }
    }
    else{

        return 0;
    }
}

void method_10(void){

    int quantidade = 0;
    int posicao = 1;
    int soma = 0;

    printf("Determine uma quantidade:");
    scanf("%d", &quantidade);

    soma = calculo10(quantidade, posicao);

    printf("resultado soma = %d\n", soma);
}

//funcao para calcular potencia
double potencia(double x, int expoente){

    if(expoente > 0){

        return x * potencia(x, expoente - 1);
    }
    else{

        return 1.0;
    }
}

//funcao para calcular 1 + x2 + x4 + x6... - exercicio extra 1
double calculoE1(double x, int quantidade){

    if(quantidade > 0){

        return potencia(x, 2 * (quantidade - 1))
        + calculoE1(x, quantidade - 1);
    }
    else{

        return 0.0;
    }
}

void method_E1(void){

    double x = 0.0;
    double resultado = 0.0;
    int quantidade = 0;

    printf("Determine o valor de x:");
    scanf("%lf", &x);

    printf("Determine uma quantidade:");
    scanf("%d", &quantidade);

    resultado = calculoE1(x, quantidade);

    printf("resultado = %lf\n", resultado);
}

//funcao para calcular fatorial
double fatorial(int valor){

    if(valor > 1){

        return valor * fatorial(valor - 1);
    }
    else{

        return 1.0;
    }
}

//funcao para calcular a serie - exercicio extra 2
double calculoE2(int quantidade, int numerador){

    if(quantidade > 0){

        if(numerador == 1){

            return 1.0 + calculoE2(quantidade - 1, numerador + 2);
        }
        else{

            return ((double) numerador / fatorial(numerador + 1))
            + calculoE2(quantidade - 1, numerador + 2);
        }
    }
    else{

        return 0.0;
    }
}

void method_E2(void){

    int quantidade = 0;
    int numerador = 1;
    double resultado = 0.0;

    printf("Determine uma quantidade:");
    scanf("%d", &quantidade);

    resultado = calculoE2(quantidade, numerador);

    printf("resultado = %lf\n", resultado);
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
   printf("%s\n", "11 - Extra 1");
   printf("%s\n", "12 - Extra 2");
   printf("%s", "OPCAO = ");
   scanf("%d", &opcao);

   switch (opcao) {
        case 0: break;
        case 1: method_01();break;
        case 2: method_02();break;
        case 3: method_03();break;
        case 4: method_04();break;
        case 5: method_05();break;
        case 6: method_06();break;
        case 7: method_07();break;
        case 8: method_08();break;
        case 9: method_09();break;
        case 10: method_10();break;
        case 11: method_11();break;
        case 12: method_12();break;
        default: printf("Opcao invalida!\n");
    }

   } while (opcao != 0);

    return (0);
}