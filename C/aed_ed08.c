// Estudo Dirigido 08 - AED1
// Antonio Alves Mourao Neto

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <stdbool.h>
#define MAXIMO 1000

// ler arquivo com quantidade e um numero por linha
int lerArquivo(const char nome[], int arranjo[]){
    int quantidade = 0, i = 0;
    FILE* arquivo = fopen(nome, "rt");
    if(arquivo == NULL){
        printf("Erro ao abrir %s\n", nome);
        return -1;
    }
    if(fscanf(arquivo, "%d", &quantidade) != 1 || quantidade < 0 || quantidade > MAXIMO){
        printf("Quantidade invalida no arquivo.\n");
        fclose(arquivo);
        return -1;
    }
    for(i = 0; i < quantidade && fscanf(arquivo, "%d", &arranjo[i]) == 1; i = i + 1){
    }
    fclose(arquivo);
    if(i != quantidade){
        printf("Arquivo incompleto.\n");
        return -1;
    }
    return quantidade;
}

void gravarArquivo(const char nome[], int quantidade, const int arranjo[]){
    int i = 0;
    FILE* arquivo = fopen(nome, "wt");
    if(arquivo == NULL){
        printf("Erro ao criar arquivo.\n");
        return;
    }
    fprintf(arquivo, "%d\n", quantidade);
    for(i = 0; i < quantidade; i = i + 1){
        fprintf(arquivo, "%d\n", arranjo[i]);
    }
    fclose(arquivo);
}
void mostrarArray(int quantidade, const int arranjo[]){
    int i = 0;
    for(i = 0; i < quantidade; i = i + 1){
        printf("%d: %d\n", i, arranjo[i]);
    }
}

// exercicio 01 - ler apenas positivos impares
void lerImpares(int *n, int arranjo[]){
    int numero = 0, i = 0;
    do {
        printf("Determine a quantidade (1 a 1000): ");
        if(scanf("%d", n) != 1){
            *n = 0;
            return;
        }
    }
    while(*n <= 0 || *n > MAXIMO);
    while(i < *n){
        printf("Determine o numero %d: ", i + 1);
        if(scanf("%d", &numero) != 1){
            *n = i;
            return;
        }
        if(numero > 0 && numero % 2 != 0){
            arranjo[i] = numero;
            i = i + 1;
        }
        else{
            printf("O numero deve ser positivo e impar.\n");
        }
    }
}
void method_01(void){
    int quantidade = 0;
    int arranjo[MAXIMO];

    lerImpares(&quantidade, arranjo);
    mostrarArray(quantidade, arranjo);
}

// exercicio 02 - descartar negativos e pares do arquivo
void method_02(void){
    char nome[100] = "";
    int arranjo[MAXIMO], filtrados[MAXIMO];
    int quantidade = 0, usados = 0, i = 0;
    printf("Nome do arquivo de entrada: ");
    scanf("%99s", nome);
    quantidade = lerArquivo(nome, arranjo);
    if(quantidade < 0){
        return;
    }
    for(i = 0; i < quantidade; i = i + 1){
        if(arranjo[i] > 0 && arranjo[i] % 2 != 0){
            filtrados[usados] = arranjo[i];
            usados++;
        }
    }
    gravarArquivo("FILTRADOS.TXT", usados, filtrados);
    mostrarArray(usados, filtrados);
    printf("Gravado em FILTRADOS.TXT\n");
}

// exercicio 03 - sortear valores dentro do intervalo aberto
int gerarInt(int inferior, int superior){
    long long tamanho = (long long)superior - inferior - 1;
    return (int)((long long)inferior + 1 + rand() % tamanho);
}
void method_03(void){
    int inferior = 0, superior = 0, quantidade = 0, arranjo[MAXIMO], i = 0;
    printf("Determine o limite inferior: ");
    scanf("%d", &inferior);
    printf("Determine o limite superior: ");
    scanf("%d", &superior);
    printf("Determine uma quantidade: ");
    scanf("%d", &quantidade);
    if((long long)superior - inferior <= 1 || quantidade < 0 || quantidade > MAXIMO){
        printf("Valores invalidos.\n");
        return;
    }
    for(i = 0; i < quantidade; i = i + 1){
        arranjo[i] = gerarInt(inferior, superior);
    }
    gravarArquivo("DADOS.TXT", quantidade, arranjo);
    mostrarArray(quantidade, arranjo);
}

// exercicio 04 - menor valor par (o exemplo do PDF menciona impar)
int acharMenorPar(int quantidade, const int arranjo[], int *encontrou){
    int i = 0, menor = 0;
    *encontrou = 0;
    for(i = 0; i < quantidade; i = i + 1){
        if(arranjo[i] % 2 == 0 && (!*encontrou || arranjo[i] < menor)){
            menor = arranjo[i];
            *encontrou = 1;
        }
    }
    return menor;
}
void method_04(void){
    int arranjo[MAXIMO];
    int quantidade = 0;
    int encontrou = 0;
    int menor = 0;

    quantidade = lerArquivo("DADOS.TXT", arranjo);
    if(quantidade < 0){
        return;
    }

    menor = acharMenorPar(quantidade, arranjo, &encontrou);
    if(encontrou){
        printf("Menor valor par = %d\n", menor);
    }
    else{
        printf("Nao ha valores pares.\n");
    }
}

// exercicio 05 - maior par que nao e multiplo de 3
int acharMaiorPar(int quantidade, const int arranjo[], int *encontrou){
    int i = 0, maior = 0;
    *encontrou = 0;
    for(i = 0; i < quantidade; i++){
        if(arranjo[i] % 2 == 0 && arranjo[i] % 3 != 0 && (!*encontrou || arranjo[i] > maior)){
            maior = arranjo[i];
            *encontrou = 1;
        }
    }
    return maior;
}
void method_05(void){
    int arranjo[MAXIMO];
    int quantidade = 0;
    int encontrou = 0;
    int maior = 0;

    quantidade = lerArquivo("DADOS.TXT", arranjo);
    if(quantidade < 0){
        return;
    }

    maior = acharMaiorPar(quantidade, arranjo, &encontrou);
    if(encontrou){
        printf("Maior par nao multiplo de 3 = %d\n", maior);
    }
    else{
        printf("Nenhum valor encontrado.\n");
    }
}

// exercicio 06 - calcular media e separar valores
double acharMedia(int quantidade, const int arranjo[]){
    double soma = 0.0;
    int i = 0;
    if(quantidade == 0){
        return 0.0;
    }
    for(i = 0; i < quantidade; i++){
        soma = soma + arranjo[i];
    }
    return soma / quantidade;
}
void method_06(void){
    int arranjo[MAXIMO], menores[MAXIMO], maiores[MAXIMO];
    int quantidade = lerArquivo("DADOS.TXT", arranjo), n1 = 0, n2 = 0, i = 0;
    double media = 0.0;
    if(quantidade < 0){
        return;
    }
    if(quantidade == 0){
        printf("Arranjo vazio.\n");
        return;
    }
    media = acharMedia(quantidade, arranjo);
    for(i = 0; i < quantidade; i++){
        if(arranjo[i] <= media){
            menores[n1++] = arranjo[i];
        }
        else{
            maiores[n2++] = arranjo[i];
        }
    }
    gravarArquivo("MENORES_IGUAIS.TXT", n1, menores);
    gravarArquivo("MAIORES.TXT", n2, maiores);
    printf("Media = %lf\n", media);
}

// exercicio 07 - verificar ordem decrescente
bool estaDecrescente(int quantidade, const int arranjo[]){
    int i = 0;
    while(i + 1 < quantidade && arranjo[i] >= arranjo[i+1]){
        i++;
    }
    return i + 1 >= quantidade;
}
void method_07(void){
    int arranjo[MAXIMO];
    int quantidade = 0;
    bool resultado = false;

    quantidade = lerArquivo("DADOS.TXT", arranjo);
    if(quantidade < 0){
        return;
    }

    resultado = estaDecrescente(quantidade, arranjo);
    if(resultado){
        printf("O arranjo esta em ordem decrescente.\n");
    }
    else{
        printf("O arranjo nao esta em ordem decrescente.\n");
    }
}

// funcao para verificar se o valor existe a partir de uma posicao
bool acharValor(int procurado, int inicio, int quantidade, const int arranjo[]){
    int i = inicio;
    if(inicio < 0 || inicio > quantidade){
        return false;
    }
    while(i < quantidade && arranjo[i] != procurado){
        i++;
    }
    return i < quantidade;
}
// funcao para achar a primeira posicao de um valor
int acharPosicao(int procurado, int inicio, int quantidade, const int arranjo[]){
    int i = inicio;
    if(inicio < 0 || inicio > quantidade){
        return -1;
    }
    while(i < quantidade && arranjo[i] != procurado){
        i++;
    }
    return i < quantidade ? i : -1;
}
// funcao para contar as ocorrencias de um valor
int acharQuantos(int procurado, int inicio, int quantidade, const int arranjo[]){
    int i = inicio, contador = 0;
    if(inicio < 0 || inicio > quantidade){
        return 0;
    }
    for(i = inicio; i < quantidade; i++){
        if(arranjo[i] == procurado){
            contador++;
        }
    }
    return contador;
}
// exercicio 08 - procurar valor
void method_08(void){
    int arranjo[MAXIMO];
    int quantidade = 0;
    int procurado = 0;
    int inicio = 0;
    bool encontrou = false;

    quantidade = lerArquivo("DADOS.TXT", arranjo);
    if(quantidade < 0){
        return;
    }

    printf("Determine um valor a procurar: ");
    scanf("%d", &procurado);
    printf("Determine a posicao inicial: ");
    scanf("%d", &inicio);

    if(inicio < 0 || inicio > quantidade){
        printf("Posicao invalida.\n");
        return;
    }

    encontrou = acharValor(procurado, inicio, quantidade, arranjo);
    if(encontrou){
        printf("Valor encontrado.\n");
    }
    else{
        printf("Valor nao encontrado.\n");
    }
}

// exercicio 09 - procurar posicao
void method_09(void){
    int arranjo[MAXIMO];
    int quantidade = 0;
    int procurado = 0;
    int inicio = 0;
    int posicao = 0;

    quantidade = lerArquivo("DADOS.TXT", arranjo);
    if(quantidade < 0){
        return;
    }

    printf("Determine um valor a procurar: ");
    scanf("%d", &procurado);
    printf("Determine a posicao inicial: ");
    scanf("%d", &inicio);

    if(inicio < 0 || inicio > quantidade){
        printf("Posicao invalida.\n");
        return;
    }

    posicao = acharPosicao(procurado, inicio, quantidade, arranjo);
    printf("Posicao = %d\n", posicao);
}

// exercicio 10 - contar ocorrencias
void method_10(void){
    int arranjo[MAXIMO];
    int quantidade = 0;
    int procurado = 0;
    int inicio = 0;
    int contador = 0;

    quantidade = lerArquivo("DADOS.TXT", arranjo);
    if(quantidade < 0){
        return;
    }

    printf("Determine um valor a procurar: ");
    scanf("%d", &procurado);
    printf("Determine a posicao inicial: ");
    scanf("%d", &inicio);

    if(inicio < 0 || inicio > quantidade){
        printf("Posicao invalida.\n");
        return;
    }

    contador = acharQuantos(procurado, inicio, quantidade, arranjo);
    printf("Quantidade = %d\n", contador);
}

// extra 01 - divisores impares
int divisoresImpares(int numero, int arranjo[]){
    int divisor = 1, quantidade = 0;
    for(divisor = 1; divisor <= numero; divisor = divisor + 2){
        if(numero % divisor == 0){
            arranjo[quantidade] = divisor;
            quantidade++;
        }
    }
    return quantidade;
}
void method_E1(void){
    int numero = 0, arranjo[MAXIMO], quantidade = 0;
    printf("Determine um numero positivo ate 1000: ");
    scanf("%d", &numero);
    if(numero <= 0 || numero > MAXIMO){
        printf("Valor invalido.\n");
        return;
    }
    quantidade = divisoresImpares(numero, arranjo);
    mostrarArray(quantidade, arranjo);
    gravarArquivo("DIVISORES.TXT", quantidade, arranjo);
}

// extra 02 - palavras que nao comecam nem terminam com s ou S
int selecionarPalavras(const char nome[], char resultado[10][100]){
    FILE* arquivo = fopen(nome,"rt");
    char palavra[100];
    int quantidade = 0, tamanho = 0;
    if(arquivo == NULL){
        printf("Erro ao abrir arquivo de palavras.\n");
        return -1;
    }
    while(quantidade < 10 && fscanf(arquivo,"%99s", palavra) == 1){
        tamanho = strlen(palavra);
        if(tamanho > 0 && palavra[0] != 's' && palavra[0] != 'S' && palavra[tamanho-1] != 's' && palavra[tamanho-1] != 'S'){
            strcpy(resultado[quantidade], palavra);
            quantidade++;
        }
    }
    fclose(arquivo);
    return quantidade;
}
void method_E2(void){
    char palavras[10][100];
    int quantidade = selecionarPalavras("PALAVRAS.TXT", palavras), i = 0;
    if(quantidade < 0){
        return;
    }
    for(i = 0; i < quantidade; i++){
        printf("%s\n", palavras[i]);
    }
}

int main(){
    int opcao = 0;
    srand((unsigned)time(NULL));

    do{
        printf("\nEscolha o Metodo:\n");
        printf("0 - Parar\n");
        printf("1 - Metodo 01\n");
        printf("2 - Metodo 02\n");
        printf("3 - Metodo 03\n");
        printf("4 - Metodo 04\n");
        printf("5 - Metodo 05\n");
        printf("6 - Metodo 06\n");
        printf("7 - Metodo 07\n");
        printf("8 - Metodo 08\n");
        printf("9 - Metodo 09\n");
        printf("10 - Metodo 10\n");
        printf("11 - Extra 1\n");
        printf("12 - Extra 2\n");
        printf("OPCAO = ");
        if(scanf("%d", &opcao) != 1){
            return 1;
        }

        switch(opcao){
            case 0: break;
            case 1: method_01();
            break;
            case 2: method_02();
            break;
            case 3: method_03();
            break;
            case 4: method_04();
            break;
            case 5: method_05();
            break;
            case 6: method_06();
            break;
            case 7: method_07();
            break;
            case 8: method_08();
            break;
            case 9: method_09();
            break;
            case 10: method_10();
            break;
            case 11: method_E1();
            break;
            case 12: method_E2();
            break;
            default: printf("Opcao invalida!\n");
        }
    }
    while(opcao != 0);

    return 0;
}
