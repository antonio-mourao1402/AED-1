// Estudo dirigido 3 - Antonio Alves Mourao Neto_912380
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void method_01(void)
{
    char palavra[100];
    // identificacao
    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    // percorre cada letra
    int i, tamanho = strlen(palavra);
    for (i = 0; i < tamanho; i++) {
        if (palavra[i] >= 'A' && palavra[i] <= 'L') {
            printf("%c ", palavra[i]);
        }
    }
    printf("\n");
}

void method_02(void)
{
    char palavra[100];
    int i, contador = 0, tamanho = 0;
    // identificacao
    printf("Digite uma palavra: ");
    scanf("%s", palavra);
    tamanho = strlen(palavra);

    // percorre cada letra
    for (i = 0; i < tamanho; i++) {
        if (palavra[i] >= 'l' && palavra[i] <= 'z') {
            printf("%c ", palavra[i]);
            contador++;
        }
    }
    printf("\nTotal: %d\n", contador);
}

void method_03 (void){

    char palavra[100];
    int i, contador = 0, tamanho = 0;
    // identificacao
    printf("Digite uma palavra: ");
    scanf("%s", palavra);
    tamanho = strlen(palavra);

    // percorre cada letra
    for (i = tamanho - 1 ;i>=0; i--) {
        if (palavra[i] >= 'A' && palavra[i] <= 'L') {
            printf("%c ", palavra[i]);
            contador++;
        }
    }
    printf("\nTotal: %d\n", contador);

}

void method_04 (void)
{
    char palavra[100];
    int i, contador = 0, tamanho = 0;
    // identificacao
    printf("Digite uma palavra: ");
    scanf("%s", palavra);
    tamanho = strlen(palavra);

    // percorre cada letra
    for (i = 0; i < tamanho; i++) {
        if ((palavra[i] >= 'A' && palavra[i] <= 'Z') || (palavra[i] >= 'a' && palavra[i] <= 'z')) {
            printf("%c ", palavra[i]);
            contador++;
        }
    }
    printf("\nTotal: %d\n", contador);

}

void method_05 (void)
{
char palavra[100];
    int i, contador = 0, tamanho = 0; 
    // identificacao
    printf("Digite uma palavra: ");
    scanf("%s", palavra);
    tamanho = strlen(palavra);

    // percorre cada letra
    for (i = tamanho - 1; i >= 0; i--) {
        if ( palavra[i] >= '0' && palavra[i] <='9') {
            int numero = palavra[i] - '0';
            if( numero % 2 != 0){
            printf("%c ", palavra[i]);
            contador++;
        }
    }
}
printf("\nTotal: %d\n", contador);
}

void method_06 (void){
char palavra[100];
    int i, contador = 0, tamanho = 0;
    // identificacao
    printf("Digite uma palavra: ");
    scanf("%s", palavra);
    tamanho = strlen(palavra);

    // percorre cada letra
    for (i = 0; i < tamanho; i++) {
     if (!(palavra[i] >= 'a' && palavra[i] <= 'z') &&
    !(palavra[i] >= 'A' && palavra[i] <= 'Z') &&
    !(palavra[i] >= '0' && palavra[i] <= '9' && (palavra[i] - '0') % 2 == 0)) {
        printf("%c ", palavra[i]);
        contador++;
}
}
    printf("\nTotal: %d\n", contador);

}

void method_07(void)
{
    int a, b, n, x, i, contador = 0;

    // le o intervalo
    printf("Digite o valor de a: ");
    scanf("%d", &a);
    printf("Digite o valor de b: ");
    scanf("%d", &b);

    // le a quantidade de numeros
    printf("Digite a quantidade de numeros (n): ");
    scanf("%d", &n);

    // repete n vezes
    for (i = 0; i < n; i++) {
        printf("Digite o valor de x: ");
        scanf("%d", &x);

        if (x >= a && x <= b && x % 3 == 0) {
            printf("%d ", x);
            contador++;
        }
    }
    printf("\nTotal: %d\n", contador);
}

void method_08 (void)
{
  int a, b, n, x, i, contador = 0;

    // le o intervalo
    printf("Digite o valor de a: ");
    scanf("%d", &a);
    printf("Digite o valor de b: ");
    scanf("%d", &b);

    // le a quantidade de numeros
    printf("Digite a quantidade de numeros (n): ");
    scanf("%d", &n);

    // repete n vezes
    for (i = 0; i < n; i++) {
        printf("Digite o valor de x: ");
        scanf("%d", &x);

        if (x >= a && x <= b && x % 5 == 0 && x % 3 != 0) {
            printf("%d ", x);
            contador++;
        }
    }
    printf("\nTotal: %d\n", contador);

}
 
void method_09 (void)
{
    int  i, n, contador = 0;
    float a, b, x = 0.0;
    

    // le o intervalo
    do {
        printf("Digite o valor de a: ");
        scanf("%f", &a);
        printf("Digite o valor de b: ");
        scanf("%f", &b);
    } while (a >= b);

    // le a quantidade de numeros
    printf("Digite a quantidade de numeros (n): ");
    scanf("%d", &n);

    // repete n vezes
    for (i = 0; i < n; i++) {
      printf("Digite o valor de x: ");
        scanf("%f", &x);
        int parteinteiro = (int)x;

         if (x > a && x < b && parteinteiro % 2 != 0 && parteinteiro < 5) {
            printf("%f ", x);
            contador++;
        }
    }
    printf("\nTotal: %d\n", contador);
}
 
void method_10 (void)
{
    int  i, n, contador = 0;
    float a, b, x = 0.0;

    // le a e b até serem válidos
  do {
    printf("Digite o valor de a: ");
    scanf("%f", &a);
    printf("Digite o valor de b: ");
    scanf("%f", &b);
} while (a <= 0 || a >= 1 || b <= 0 || b >= 1 || a >= b);

    // le a quantidade de numeros
    printf("Digite a quantidade de numeros (n): ");
    scanf("%d", &n);

    // repete n vezes
    for (i = 0; i < n; i++) {
      printf("Digite o valor de x: ");
        scanf("%f", &x);
        int parteinteiro = (int)x;
         float fracao = x - parteinteiro;

         if (fracao > a && fracao <b ) {
            printf("%.1f ", x);
            contador++;
        }
    }
    printf("\nTotal: %d\n", contador); 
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
        default: printf("Opcao invalida!\n");
    }

   } while (opcao != 0);

    return (0);
}