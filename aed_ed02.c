//aed_ed01 - Antonio Alves Mourao Neto - 912380
#include <stdio.h>
#include <stdlib.h>
#include <math.h>


void method_01 (void){
    int numero = 0;
    printf("Determine um numero:\n");
    scanf("%d", &numero);
    getchar();

    if( (numero % 2 )== 0 && numero >= 0){
        printf("Numero %d e par e positivo", numero);
    }
    else if( numero % 2 != 0 && numero < 0){
        printf("Numero %d e impar e negativo", numero);
    }
    else {
    printf("Numero %d nao atende as condicoes", numero);
}
printf("\nAperte ENTER para terminar.");
getchar();
}

void method_02(void){
      int numero = 0;
    printf("Determine um numero:\n");
    scanf("%d", &numero);
    getchar();

    if( (numero % 2 )== 0 && numero < 24 ){
        printf("Numero %d e par e menor que 24", numero);
    }
    else if( numero % 2 != 0 && numero > -15){
        printf("Numero %d e impar e maior que -15", numero);
    }
    else {
    printf("Numero %d nao atende as condicoes", numero);
}
printf("\nAperte ENTER para terminar.");
getchar();
}

void method_03 (void){
      int numero = 0;
    printf("Determine um numero:\n");
    scanf("%d", &numero);
    getchar();

    if( numero > 12 && numero < 45 ){
        printf("O numero %d pertence ao intervalo (12:45)", numero);
    }
    else{
        printf("O numero %d nao pertence ao intervalo (12:45)", numero);
    }
    printf("\nAperte ENTER para terminar.");
    getchar();

}

void method_04 (void){
      int numero = 0;
    printf("Determine um numero:\n");
    scanf("%d", &numero);
    getchar();

    if( numero >= 12 && numero <= 45 ){
        printf("O numero %d pertence ao intervalo [12:45]", numero);
    }
    else{
        printf("O numero %d nao pertence ao intervalo ~[12:45]", numero);
    }
    printf("\nAperte ENTER para terminar.");
    getchar();

}

void method_05 (void){
      int numero = 0;
    printf("Determine um numero:\n");
    scanf("%d", &numero);
    getchar();

    //pertence aos dois 
    if( numero > 18 && numero <= 25 ){
        printf("O numero %d pertence ao dois intervalos", numero);
    }
    //pertence ao primeiro
    else if( numero >= 11 && numero <= 18 ){
        printf("O numero %d pertence apenas ao primeiro intervalo", numero);
    }
    //pertence ao segundo
    else if(numero > 25 && numero < 48){
        printf("O numero %d pertence apenas ao segundo intervalo", numero);
    }
    else {
        printf("O numero %d nao corresponde a nenhum dos requisitos", numero);
    }
    printf("\nAperte ENTER para terminar.");
    getchar();
}

void method_06 (void){
    int num1 = 0;
    int num2 = 0;
    printf("Determine um numero inicial:\n");
    scanf("%d\n", &num1);getchar();
    printf("Determine um proximo numero:\n");
    scanf("%d\n", &num2);getchar();

    if(num1 % 2 == 0 && num2 % 2 != 0){
        printf("O numero %d e par e o numero %d e impar", num1, num2);
    }
    else {
        printf("Os numeros determinados nao atendem as condicoes necessarias");
    }
     printf("\nAperte ENTER para terminar.");
    getchar();
}

void method_07 (void){
     int num1 = 0;
    int num2 = 0;
    printf("Determine um numero inicial:\n");
    scanf("%d\n", &num1);getchar();
    printf("Determine um proximo numero:\n");
    scanf("%d\n", &num2);getchar();

    if(num1 % 2 == 0 && num1 >= 0 && num2 % 2 != 0 && num2 < 0){
        printf("O numero %d e par e positivo  e o numero %d e impar e negativo", num1, num2);
    }
    else {
        printf("Os numeros determinados nao atendem as condicoes necessarias");
    }
     printf("\nAperte ENTER para terminar.");
    getchar();
}

void method_08 (void){
    double num1 = 0.0;
    double num2 = 0.0;
    printf("Determine um numero inicial:\n");
    scanf("%lf", &num1);getchar();
    printf("Determine um proximo numero:\n");
    scanf("%lf", &num2);getchar();

    if(num1 < (num2 * 2.0/3.0) ){
        printf("O numero %lf e menor que dois tercos do numero %lf", num1, num2);
    }
    else if(num1 == (num2 * 2.0/3.0)){
        printf("O numero %lf e igual que dois tercos do numero %lf", num1, num2);
    }
    else if(num1 > (num2 * 2.0/3.0)){
      printf("O numero %lf e maior que dois tercos do numero %lf", num1, num2);
    }
    
     printf("\nAperte ENTER para terminar.");
    getchar();
}

void method_09 (void)
{
    double num1 = 0.0;
    double num2 = 0.0;
    double num3 = 0.0;

    printf("Determine um numero:\n");
    scanf("%lf", &num1);
    getchar();

    printf("Determine um segundo numero:\n");
    scanf("%lf", &num2);
    getchar();

    printf("Determine um terceiro numero:\n");
    scanf("%lf", &num3);
    getchar();

    if (num1 != num3)
    {
        if (num1 < num3)
        {
            // se o primeiro for menor que o terceiro
            if (num2 >= num1 && num2 <= num3)
            {
                printf(
                    "O segundo numero %lf esta entre o primeiro %lf e o terceiro %lf",
                    num2, num1, num3
                );
            }
            else
            {
                printf("O segundo numero nao esta entre o primeiro e o terceiro");
            }
        }
        else
        {
            // se o terceiro for menor que o primeiro
            if (num2 >= num3 && num2 <= num1)
            {
                printf(
                    "O segundo numero %lf esta entre o terceiro %lf e o primeiro %lf",
                    num2, num3, num1
                );
            }
            else
            {
                printf("O segundo numero nao esta entre o primeiro e o terceiro");
            }
        }
    }
    else
    {
        printf("O primeiro e o terceiro numeros sao iguais");
    }

    printf("\nAperte ENTER para terminar.");
    getchar();
}

void method_10 (void)
{
    double num1 = 0.0;
    double num2 = 0.0;
    double num3 = 0.0;

    printf("Determine um numero:\n");
    scanf("%lf", &num1);
    getchar();

    printf("Determine um segundo numero:\n");
    scanf("%lf", &num2);
    getchar();

    printf("Determine um terceiro numero:\n");
    scanf("%lf", &num3);
    getchar();

    if (num1 != num2 && num1 != num3 && num2 != num3)
    {
        if (num1 < num3)
        {
            // se o primeiro for menor que o terceiro
            if (num2 > num1 && num2 < num3)
            {
                printf(
                    "O segundo numero %lf esta entre o primeiro %lf e o terceiro %lf",
                    num2, num1, num3
                );
            }
            else
            {
                printf("O segundo numero nao esta entre o primeiro e o terceiro");
            }
        }
        else
        {
            // se o terceiro for menor que o primeiro
            if (num2 > num3 && num2 < num1)
            {
                printf(
                    "O segundo numero %lf esta entre o terceiro %lf e o primeiro %lf",
                    num2, num3, num1
                );
            }
            else
            {
                printf("O segundo numero nao esta entre o primeiro e o terceiro");
            }
        }
    }
    else
    {
        printf("Os numeros devem ser diferentes");
    }

    printf("\nAperte ENTER para terminar.");
    getchar();
}

void method_E1 (void)
{
    char char1 = ' ';
    char char2 = ' ';
    char char3 = ' ';

    printf("Determine um primeiro caractere:\n");
    scanf(" %c", &char1);

    printf("Determine um segundo caractere:\n");
    scanf(" %c", &char2);

    printf("Determine um terceiro caractere:\n");
    scanf(" %c", &char3);

    // verificar se o primeiro e igual a um dos outros
    if (char1 == char2 || char1 == char3)
    {
        printf("O primeiro caractere %c e igual a um dos outros", char1);
    }

    // verificar se o primeiro esta fora dos outros dois
    else if ((char1 < char2 && char1 < char3) ||
             (char1 > char2 && char1 > char3))
    {
        printf("O primeiro caractere %c nao esta entre %c e %c",
               char1, char2, char3);
    }

    else
    {
        printf("O primeiro caractere %c esta entre %c e %c",
               char1, char2, char3);
    }

    printf("\nAperte ENTER para terminar.");
    getchar();
    getchar();
}

void method_E2 (void)
{
    char char1 = ' ';
    char char2 = ' ';
    char char3 = ' ';

    printf("Determine um primeiro caractere:\n");
    scanf(" %c", &char1);

    printf("Determine um segundo caractere:\n");
    scanf(" %c", &char2);

    printf("Determine um terceiro caractere:\n");
    scanf(" %c", &char3);

    // verificar se todos sao diferentes
    if (char1 != char2 && char1 != char3 && char2 != char3)
    {
        // primeiro menor que os outros dois
        // OU primeiro maior que os outros dois
        if ((char1 < char2 && char1 < char3) ||
            (char1 > char2 && char1 > char3))
        {
            printf("O primeiro caractere %c esta fora do intervalo entre %c e %c",
                   char1, char2, char3);
        }
        else
        {
            printf("O primeiro caractere %c esta dentro do intervalo entre %c e %c",
                   char1, char2, char3);
        }
    }
    else
    {
        printf("Os tres caracteres devem ser diferentes");
    }

    printf("\nAperte ENTER para terminar.");
    getchar();
    getchar();
}

int main(){
    int opcao = 0;

    printf("\nOpcoes:\n");
    printf("0  - Terminar\n");
    printf("1  - Metodo 1\n");
    printf("2  - Metodo 2\n");
    printf("3  - Metodo 3\n");
    printf("4  - Metodo 4\n");
    printf("5  - Metodo 5\n");
    printf("6  - Metodo 6\n");
    printf("7  - Metodo 7\n");
    printf("8  - Metodo 8\n");
    printf("9  - Metodo 9\n");
    printf("10 - Metodo 10\n");
    printf("11  - Extra 1\n");
    printf("12  - Extra 2\n");
    printf("\nOpcao = ");
    scanf("%d", &opcao);

    switch (opcao)
    {
        case 0:
            break;
        case 1:
            method_01();
            break;
        case 2:
            method_02();
            break;
        case 3:
            method_03();
            break;
        case 4:
            method_04();
            break;
        case 5:
            method_05();
            break;
        case 6:
            method_06();
            break;
        case 7:
            method_07();
            break;
        case 8:
            method_08();
            break;
        case 9:
            method_09();
            break;
        case 10:
            method_10();
            break;
        case 11:
            method_E1();
            break;
        case 12:
            method_E2();
            break;
        default:
            printf("\nERRO: Opcao invalida.\n");
            break;
    }

    return 0;
}






   