//Estudo Dirigido  - Antonio Alves Mourao Neto - AED 1 - 912380

#include <stdio.h>
#include <string.h>
#include <math.h>


void method_01(void){

    int quantidade = 0;
    int valor = 3;
    int i = 0;

    FILE* arquivo = fopen("DADOS01.TXT", "wt");

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade);

    for(i = 0; i < quantidade; i = i + 1){

        fprintf(arquivo, "%d\n", valor);
        printf("%d\n", valor);

        valor = valor + 6;
    }

    fclose(arquivo);
}

void method_02(void){

    int quantidade = 0;
    int valor = 0;
    int i = 0;

    FILE* arquivo = fopen("DADOS02.TXT", "wt");

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade);

    valor = quantidade * 4;

    for(i = 0; i < quantidade; i = i + 1){

        fprintf(arquivo, "%d\n", valor);
        printf("%d\n", valor);

        valor = valor - 4;
    }

    fclose(arquivo);
}

void method_03(void){

    int quantidade = 0;
    int valor = 1;
    int i = 0;

    FILE* arquivo = fopen("DADOS03.TXT", "wt");

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade);

    for(i = 0; i < quantidade; i = i + 1){

        fprintf(arquivo, "%d\n", valor);
        printf("%d\n", valor);

        valor = valor * 4;
    }

    fclose(arquivo);
}

void method_04(void){

    int quantidade = 0;
    int expoente = 0;
    double valor = 0.0;

    FILE* arquivo = fopen("DADOS04.TXT", "wt");

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade);

    expoente = quantidade - 1;

    while(expoente >= 0){

        valor = 1.0 / pow(4.0, expoente);

        fprintf(arquivo, "%lf\n", valor);
        printf("%lf\n", valor);

        expoente = expoente - 1;
    }

    fclose(arquivo);
}

void method_05(void){

    int quantidade = 0;
    int expoente = 0;
    int i = 0;

    double x = 0.0;
    double valor = 0.0;

    FILE* arquivo = fopen("DADOS05.TXT", "wt");

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade);

    printf("Determine o valor de x:");
    scanf("%lf", &x);

    for(i = 0; i < quantidade; i = i + 1){

        expoente = i * 2;

        valor = 1.0 / pow(x, expoente);

        fprintf(arquivo, "%lf\n", valor);
        printf("%lf\n", valor);
    }

    fclose(arquivo);
}


// funcao calculo6 - exercicio 06
double calculo6(int quantidade){

    int i = 0;
    double valor = 0.0;
    double soma = 0.0;

    FILE* arquivo = fopen("DADOS05.TXT", "rt");

    while(i < quantidade && fscanf(arquivo, "%lf", &valor) == 1){

        soma = soma + valor;

        i = i + 1;
    }

    fclose(arquivo);

    return soma;
}

void method_06(void){

    int quantidade = 0;
    double soma = 0.0;

    FILE* arquivo = NULL;

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade);

    soma = calculo6(quantidade);

    printf("resultado soma = %lf\n", soma);

    arquivo = fopen("RESULTADO06.TXT", "at");

    fprintf(arquivo, "%d %lf\n", quantidade, soma);

    fclose(arquivo);
}


// funcao calculo7 - exercicio 07
double calculo7(int quantidade){

    int i = 0;
    double valor = 0.0;
    double soma = 0.0;

    FILE* arquivo = fopen("DADOS04.TXT", "rt");

    while(i < quantidade && fscanf(arquivo, "%lf", &valor) == 1){

        soma = soma + valor;

        i = i + 1;
    }

    fclose(arquivo);

    return soma;
}

void method_07(void){

    int quantidade = 0;
    double soma = 0.0;

    FILE* arquivo = NULL;

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade);

    soma = calculo7(quantidade);

    printf("resultado soma = %lf\n", soma);

    arquivo = fopen("RESULTADO07.TXT", "at");

    fprintf(arquivo, "%d %lf\n", quantidade, soma);

    fclose(arquivo);
}


// funcao fibonacci8 - exercicio 08
int fibonacci8(int posicao){

    if(posicao == 1 || posicao == 2){

        return 1;
    }
    else{

        return fibonacci8(posicao - 1) + fibonacci8(posicao - 2);
    }
}

void calculo8(int quantidade){

    int posicao = 1;
    int contador = 0;
    int valor = 0;

    FILE* arquivo = fopen("RESULTADO08.TXT", "at");

    fprintf(arquivo, "%d: ", quantidade);

    while(contador < quantidade){

        valor = fibonacci8(posicao);

        if(valor % 2 == 0){

            fprintf(arquivo, "%d ", valor);
            printf("%d\n", valor);

            contador = contador + 1;
        }

        posicao = posicao + 1;
    }

    fprintf(arquivo, "\n");

    fclose(arquivo);
}

void method_08(void){

    int quantidade = 0;

    printf("Determine uma quantidade de numeros:");
    scanf("%d", &quantidade);

    calculo8(quantidade);
}


// funcao minuscula9 - exercicio 09
int minuscula9(char letra){

    if(letra >= 'a' && letra <= 'z'){

        return 1;
    }
    else{

        return 0;
    }
}


// funcao calculo9 - exercicio 09
int calculo9(char palavra[]){

    int tamanho = 0;
    int posicao = 0;
    int quantidade = 0;

    tamanho = strlen(palavra);

    while(posicao < tamanho){

        if(minuscula9(palavra[posicao]) == 1){

            quantidade = quantidade + 1;
        }

        posicao = posicao + 1;
    }

    return quantidade;
}

void method_09(void){

    char palavra[80];
    int quantidade = 0;
    int tamanho = 0;

    FILE* entrada = fopen("DADOS09.TXT", "rt");
    FILE* saida = fopen("RESULTADO09.TXT", "wt");

    while(fgets(palavra, 80, entrada) != NULL){

        tamanho = strlen(palavra);

        if(tamanho > 0 && palavra[tamanho - 1] == '\n'){

            palavra[tamanho - 1] = '\0';
        }

        quantidade = calculo9(palavra);

        printf("%s = %d\n", palavra, quantidade);

        fprintf(saida, "%s = %d\n", palavra, quantidade);
    }

    fclose(entrada);
    fclose(saida);
}


// funcao digito10 - exercicio 10
int digito10(char letra){

    if(letra >= '0' && letra <= '6'){

        return 1;
    }
    else{

        return 0;
    }
}


// funcao calculo10 - exercicio 10
int calculo10(char palavra[]){

    int tamanho = 0;
    int posicao = 0;
    int quantidade = 0;

    tamanho = strlen(palavra);

    while(posicao < tamanho){

        if(digito10(palavra[posicao]) == 1){

            quantidade = quantidade + 1;
        }

        posicao = posicao + 1;
    }

    return quantidade;
}

void method_10(void){

    char palavra[80];
    int quantidade = 0;

    FILE* arquivo = NULL;

    printf("Determine uma sequencia de caracteres:");
    scanf(" %79[^\n]", palavra);

    quantidade = calculo10(palavra);

    printf("quantidade = %d\n", quantidade);

    arquivo = fopen("RESULTADO10.TXT", "at");

    fprintf(arquivo, "%s = %d\n", palavra, quantidade);

    fclose(arquivo);
}

void method_E1(void){

    int valor = 0;
    int divisor = 0;

    FILE* arquivo = fopen("RESULTADOE1.TXT", "wt");

    printf("Determine um valor inteiro:");
    scanf("%d", &valor);

    divisor = valor;

    while(divisor >= 1){

        if(valor % divisor == 0 && divisor % 2 != 0){

            fprintf(arquivo, "%d\n", divisor);
            printf("%d\n", divisor);
        }

        divisor = divisor - 1;
    }

    fclose(arquivo);
}


// funcao calculoE2 - exercicio extra 02
int calculoE2(char palavra[]){

    int tamanho = 0;

    tamanho = strlen(palavra);

    if((palavra[0] == 'c' || palavra[0] == 'C')
        && tamanho <= 15){

        return 1;
    }
    else{

        return 0;
    }
}

void method_E2(void){

    char palavra[80];

    int tamanho = 0;
    int quantidade = 0;

    FILE* entrada = fopen("DADOSE2.TXT", "rt");
    FILE* saida = fopen("RESULTADOE2.TXT", "wt");

    while(fgets(palavra, 80, entrada) != NULL){

        tamanho = strlen(palavra);

        if(tamanho > 0 && palavra[tamanho - 1] == '\n'){

            palavra[tamanho - 1] = '\0';
        }

        if(calculoE2(palavra) == 1){

            quantidade = quantidade + 1;
        }
    }

    printf("quantidade = %d\n", quantidade);

    fprintf(saida, "quantidade = %d\n", quantidade);

    fclose(entrada);
    fclose(saida);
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