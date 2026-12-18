//aed_ed04 - Antonio Alves Mourao Neto - 912380
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stdbool.h>

void method_01 (void){
 double inicial = 0.0;
 double final = 0.0;
 double numero = 0.0;
 int quantidade = 0;
 int dentro = 0;
 int fora = 0;
   
   printf("Determine um numero inicial de um intervalo:\n");
   scanf("%lf", &inicial );getchar();
   printf("Determine um numero final de um intervalo:\n");
   scanf("%lf", &final );getchar();
   printf("Determine a quantidade de numeros dentro desse intervalo:\n");
   scanf("%d", &quantidade );getchar();
   
  for (int i = 1; i <= quantidade; i++) {
    printf("Digite o %dº numero:\n", i );
    scanf("%lf", &numero);

    if(numero >= inicial && numero <= final)
    {
        dentro++;
    }
      else 
      {
        fora++;
    }
}
   printf("Numeros fora do intervalo: %d\n", fora);
   printf("Numeros dentro do intervalo: %d\n", dentro);
   printf("--APERTE [ENTER] PARA TERMINAR--");getchar();

}
// Funcao para verificar letra minuscula entre l e q
bool verificar (char letra)
  {
    bool resultado = false;
    if( 'l' <= letra && letra <= 'q')
    {
      resultado = true;
    }
    return resultado;
  }

void method_02 (void){
  char sequencia[100] = "";
  char letra = ' ';
  int tamanho = 0;
  int posicao = 0;
  int contador = 0;


  printf("Determine uma sequencia de caracteres:\n");
  scanf("%99s", sequencia);

  tamanho = strlen(sequencia);
  
  for(posicao = 0; posicao < tamanho; posicao++){

      letra = sequencia[posicao];

      if(verificar(letra)){
        contador++;
      }
  }
  printf("Quantidade de letras entre l e q: %d\n", contador);
  printf("\n--APERTE [ENTER] PARA TERMINAR--");getchar();
}

#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool verificar(char letra)
{
    bool resultado = false;

    if ('l' <= letra && letra <= 'q')
    {
        resultado = true;
    }

    return resultado;
}

bool verificarAmbas(char letra)
{
    return (('l' <= letra && letra <= 'q') ||
            ('L' <= letra && letra <= 'Q'));
}

bool ehLetra(char simbolo)
{
    return (('a' <= simbolo && simbolo <= 'z') ||
            ('A' <= simbolo && simbolo <= 'Z'));
}

bool ehDigito(char simbolo)
{
    return ('0' <= simbolo && simbolo <= '9');
}

bool ehAlfanumerico(char simbolo)
{
    return !(!ehLetra(simbolo) && !ehDigito(simbolo));
}

int contarLetras(char sequencia[])
{
    int tamanho = strlen(sequencia);
    int posicao = 0;
    int contador = 0;

    for (posicao = 0; posicao < tamanho; posicao++)
    {
        if (verificar(sequencia[posicao]))
        {
            contador++;
        }
    }

    return contador;
}

void method_03(void)
{
    char sequencia[100] = "";
    int quantidade = 0;

    printf("Digite uma sequencia:\n");
    scanf("%99s", sequencia);

    quantidade = contarLetras(sequencia);

    printf("Quantidade de minusculas entre l e q: %d\n",
           quantidade);
}

char *separarMinusculas(const char sequencia[], char resultado[])
{
    int tamanho = strlen(sequencia);
    int posicao = 0;
    int usados = 0;

    resultado[0] = '\0';

    for (posicao = 0; posicao < tamanho; posicao++)
    {
        if (verificar(sequencia[posicao]))
        {
            resultado[usados] = sequencia[posicao];
            usados++;
            resultado[usados] = '\0';
        }
    }

    return resultado;
}

void method_04(void)
{
    char sequencia[100] = "";
    char resultado[100] = "";

    printf("Digite uma sequencia:\n");
    scanf("%99s", sequencia);

    separarMinusculas(sequencia, resultado);

    printf("Minusculas entre l e q: %s\n", resultado);
}

int contarAmbas(const char cadeia[])
{
    int tamanho = strlen(cadeia);
    int posicao = 0;
    int contador = 0;

    for (posicao = 0; posicao < tamanho; posicao++)
    {
        if (verificarAmbas(cadeia[posicao]))
        {
            contador++;
        }
    }

    return contador;
}

void method_05(void)
{
    char sequencia[100] = "";
    int quantidade = 0;

    printf("Digite uma sequencia:\n");
    scanf("%99s", sequencia);

    quantidade = contarAmbas(sequencia);

    printf("Quantidade de letras entre l/L e q/Q: %d\n",
           quantidade);
}

char *separarAmbas(const char *cadeia, char resultado[])
{
    int tamanho = strlen(cadeia);
    int posicao = 0;
    int usados = 0;

    resultado[0] = '\0';

    for (posicao = 0; posicao < tamanho; posicao++)
    {
        if (verificarAmbas(cadeia[posicao]))
        {
            resultado[usados] = cadeia[posicao];
            usados++;
            resultado[usados] = '\0';
        }
    }

    return resultado;
}

void method_06(void)
{
    char sequencia[100] = "";
    char resultado[100] = "";

    printf("Digite uma sequencia:\n");
    scanf("%99s", sequencia);

    separarAmbas(sequencia, resultado);

    printf("Letras entre l/L e q/Q: %s\n", resultado);
}

int contarImpares(const char cadeia[])
{
    int tamanho = strlen(cadeia);
    int posicao = 0;
    int contador = 0;
    int numero = 0;

    for (posicao = 0; posicao < tamanho; posicao++)
    {
        if (ehDigito(cadeia[posicao]))
        {
            numero = (int)cadeia[posicao] - (int)'0';

            if (numero % 2 != 0)
            {
                contador++;
            }
        }
    }

    return contador;
}

void method_07(void)
{
    char sequencia[100] = "";

    printf("Digite uma sequencia:\n");
    scanf("%99s", sequencia);

    printf("Quantidade de digitos impares: %d\n",
           contarImpares(sequencia));
}

char *separarNaoAlfanumericos(const char cadeia[], char *resultado)
{
    int tamanho = strlen(cadeia);
    int posicao = 0;
    int usados = 0;

    resultado[0] = '\0';

    for (posicao = 0; posicao < tamanho; posicao++)
    {
        if (!ehAlfanumerico(cadeia[posicao]))
        {
            resultado[usados] = cadeia[posicao];
            usados++;
            resultado[usados] = '\0';
        }
    }

    return resultado;
}

void method_08(void)
{
    char sequencia[100] = "";
    char resultado[100] = "";

    printf("Digite uma sequencia:\n");
    scanf("%99s", sequencia);

    separarNaoAlfanumericos(sequencia, resultado);

    printf("Simbolos nao alfanumericos: %s\n", resultado);
}

char *separarAlfanumericos(const char cadeia[], char *resultado)
{
    int tamanho = strlen(cadeia);
    int posicao = 0;
    int usados = 0;

    resultado[0] = '\0';

    for (posicao = 0; posicao < tamanho; posicao++)
    {
        if (ehAlfanumerico(cadeia[posicao]))
        {
            resultado[usados] = cadeia[posicao];
            usados++;
            resultado[usados] = '\0';
        }
    }

    return resultado;
}

void method_09(void)
{
    char sequencia[100] = "";
    char resultado[100] = "";

    printf("Digite uma sequencia:\n");
    scanf("%99s", sequencia);

    separarAlfanumericos(sequencia, resultado);

    printf("Simbolos alfanumericos: %s\n", resultado);
}

int mostrarEContarAlfanumericos(const char cadeia[])
{
    int tamanho = strlen(cadeia);
    int posicao = 0;
    int contador = 0;

    printf("Alfanumericos: ");

    for (posicao = 0; posicao < tamanho; posicao++)
    {
        if (ehAlfanumerico(cadeia[posicao]))
        {
            printf("%c", cadeia[posicao]);
            contador++;
        }
    }

    printf("\nQuantidade: %d\n", contador);

    return contador;
}

void method_10(void)
{
    char sequencia[100] = "";
    int quantidade = 0;
    int controle = 0;
    int subtotal = 0;
    int total = 0;

    printf("Quantas sequencias deseja informar?\n");
    scanf("%d", &quantidade);

    for (controle = 0; controle < quantidade; controle++)
    {
        printf("Digite a sequencia %d:\n", controle + 1);
        scanf("%99s", sequencia);

        subtotal = mostrarEContarAlfanumericos(sequencia);
        total = total + subtotal;
    }

    printf("Total de alfanumericos: %d\n", total);
}

void lerLinha(char cadeia[], int capacidade)
{
    int tamanho = 0;
    int descarte = 0;

    if (fgets(cadeia, capacidade, stdin) != NULL)
    {
        tamanho = strlen(cadeia);

        if (tamanho > 0 && cadeia[tamanho - 1] == '\n')
        {
            cadeia[tamanho - 1] = '\0';
        }
        else
        {
            descarte = getchar();

            while (descarte != '\n' && descarte != EOF)
            {
                descarte = getchar();
            }
        }
    }
    else
    {
        cadeia[0] = '\0';
    }
}

int contarComEspacos(const char cadeia[])
{
    int tamanho = strlen(cadeia);
    int posicao = 0;
    int contador = 0;

    for (posicao = 0; posicao < tamanho; posicao++)
    {
        if (ehAlfanumerico(cadeia[posicao]) ||
            cadeia[posicao] == ' ')
        {
            contador++;
        }
    }

    return contador;
}

int totalDasSequencias(int quantidade)
{
    char sequencia[100] = "";
    int controle = 0;
    int subtotal = 0;
    int total = 0;

    for (controle = 0; controle < quantidade; controle++)
    {
        printf("Digite a sequencia %d:\n", controle + 1);
        lerLinha(sequencia, 100);

        subtotal = contarComEspacos(sequencia);

        printf("Quantidade de letras, digitos e espacos: %d\n",
               subtotal);

        if (subtotal > 3)
        {
            total = total + subtotal;
        }
    }

    return total;
}

void method_011(void)
{
    int quantidade = 0;
    int total = 0;
    int descarte = 0;

    printf("Quantas sequencias deseja informar?\n");
    scanf("%d", &quantidade);

    descarte = getchar();

    while (descarte != '\n' && descarte != EOF)
    {
        descarte = getchar();
    }

    total = totalDasSequencias(quantidade);

    printf("Total das contagens maiores que tres: %d\n", total);
}

int contarDigitos(const char cadeia[])
{
    int tamanho = strlen(cadeia);
    int posicao = 0;
    int contador = 0;

    for (posicao = 0; posicao < tamanho; posicao++)
    {
        if (ehDigito(cadeia[posicao]))
        {
            contador++;
        }
    }

    return contador;
}

int compararDigitos(const char primeira[], const char segunda[])
{
    int quantidade1 = contarDigitos(primeira);
    int quantidade2 = contarDigitos(segunda);
    int resultado = 0;

    if (quantidade1 < quantidade2)
    {
        resultado = 1;
    }
    else if (quantidade2 < quantidade1)
    {
        resultado = 2;
    }

    return resultado;
}

void method_012(void)
{
    char primeira[100] = "";
    char segunda[100] = "";
    int resultado = 0;

    printf("Digite a primeira sequencia:\n");
    scanf("%99s", primeira);

    printf("Digite a segunda sequencia:\n");
    scanf("%99s", segunda);

    resultado = compararDigitos(primeira, segunda);

    if (resultado == 1)
    {
        printf("A primeira possui menos digitos: %s\n", primeira);
    }
    else if (resultado == 2)
    {
        printf("A segunda possui menos digitos: %s\n", segunda);
    }
    else
    {
        printf("As duas possuem a mesma quantidade de digitos.\n");
    }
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
        case 11: method_011(); break;
        case 12: method_012(); break;
        default: printf("Opcao invalida!\n");
    }

   } while (opcao != 0);

    return (0);
}