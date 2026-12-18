// Estudo Dirigido 11 - AED1
// Antonio Alves Mourao Neto

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "myarray.hpp"

// exercicio 01 - gerar numeros aleatorios e gravar
void method_01(void){
    Array arranjo;
    int quantidade = 0;
    int inferior = 0;
    int superior = 0;

    printf("Determine uma quantidade: ");
    scanf("%d", &quantidade);
    printf("Determine o limite inferior: ");
    scanf("%d", &inferior);
    printf("Determine o limite superior: ");
    scanf("%d", &superior);

    if(quantidade <= 0 || quantidade > 10000 || inferior > superior || (long long)superior - inferior > 100000000){
        printf("Valores invalidos.\n");
        return;
    }

    arranjo = Array(quantidade);
    arranjo.randomIntGenerate(inferior, superior);
    arranjo.print();
    arranjo.fwrite("DADOS.TXT");
}
// exercicio 02 - maior impar
void method_02(void){
    Array arranjo;
    int maior = 0;
    bool encontrou = false;

    if(!arranjo.fread("DADOS.TXT")){
        return;
    }

    maior = arranjo.searchLargestOdd(&encontrou);
    if(encontrou){
        printf("Maior impar = %d\n", maior);
    }
    else{
        printf("Nao ha valores impares.\n");
    }
}
// exercicio 03 - menor par multiplo de 5
void method_03(void){
    Array arranjo;
    int menor = 0;
    bool encontrou = false;

    if(!arranjo.fread("DADOS.TXT")){
        return;
    }

    menor = arranjo.searchSmallestEven5(&encontrou);
    if(encontrou){
        printf("Menor par multiplo de 5 = %d\n", menor);
    }
    else{
        printf("Valor nao encontrado.\n");
    }
}
// exercicio 04 - somatorio
void method_04(void){
    Array arranjo;
    int inicio = 0;
    int fim = 0;
    int soma = 0;

    if(!arranjo.fread("DADOS.TXT")){
        return;
    }

    printf("Determine a posicao inicial: ");
    scanf("%d", &inicio);
    printf("Determine a posicao final: ");
    scanf("%d", &fim);

    if(!arranjo.intervaloValido(inicio, fim)){
        printf("Intervalo invalido.\n");
        return;
    }

    soma = arranjo.addInterval(inicio, fim);
    printf("Soma = %d\n", soma);
}
// exercicio 05 - media
void method_05(void){
    Array arranjo;
    int inicio = 0;
    int fim = 0;
    double media = 0.0;

    if(!arranjo.fread("DADOS.TXT")){
        return;
    }

    printf("Determine a posicao inicial: ");
    scanf("%d", &inicio);
    printf("Determine a posicao final: ");
    scanf("%d", &fim);

    if(!arranjo.intervaloValido(inicio, fim)){
        printf("Intervalo invalido.\n");
        return;
    }

    media = arranjo.averageInterval(inicio, fim);
    printf("Media = %lf\n", media);
}
// exercicio 06 - testar valores positivos menores que 100
void method_06(void){
    Array arranjo;
    bool resultado = false;

    if(!arranjo.fread("DADOS.TXT")){
        return;
    }

    resultado = arranjo.positives();
    if(resultado){
        printf("Todos positivos e menores que 100.\n");
    }
    else{
        printf("Nem todos sao positivos e menores que 100.\n");
    }
}
// exercicio 07 - testar ordem
void method_07(void){
    Array arranjo;
    bool resultado = false;

    if(!arranjo.fread("DADOS.TXT")){
        return;
    }

    resultado = arranjo.isDecrescent();
    if(resultado){
        printf("O arranjo esta em ordem decrescente.\n");
    }
    else{
        printf("O arranjo nao esta em ordem decrescente.\n");
    }
}
// exercicio 08 - procurar em intervalo
void method_08(void){
    Array arranjo;
    int valor = 0;
    int inicio = 0;
    int fim = 0;
    bool encontrou = false;

    if(!arranjo.fread("DADOS.TXT")){
        return;
    }

    printf("Determine a posicao inicial: ");
    scanf("%d", &inicio);
    printf("Determine a posicao final: ");
    scanf("%d", &fim);
    printf("Determine um valor: ");
    scanf("%d", &valor);

    if(!arranjo.intervaloValido(inicio, fim)){
        printf("Intervalo invalido.\n");
        return;
    }

    encontrou = arranjo.searchInterval(valor, inicio, fim);
    if(encontrou){
        printf("Valor encontrado.\n");
    }
    else{
        printf("Valor nao encontrado.\n");
    }
}
// exercicio 09 - multiplicar por constante
void method_09(void){
    Array arranjo;
    Array resultado;
    int constante = 0;
    int inicio = 0;
    int fim = 0;

    if(!arranjo.fread("DADOS.TXT")){
        return;
    }

    printf("Determine a posicao inicial: ");
    scanf("%d", &inicio);
    printf("Determine a posicao final: ");
    scanf("%d", &fim);
    printf("Determine uma constante: ");
    scanf("%d", &constante);

    if(!arranjo.intervaloValido(inicio, fim)){
        printf("Intervalo invalido.\n");
        return;
    }

    resultado = arranjo.scalar(constante, inicio, fim);
    resultado.print();
}
// exercicio 10 - ordenar em ordem decrescente
void method_10(void){
    Array arranjo;

    if(!arranjo.fread("DADOS.TXT")){
        return;
    }

    arranjo.sortDown();
    arranjo.print();
}
// extra 01 - verificar diferencas
void method_E1(void){
    Array arranjo1;
    Array arranjo2;
    bool diferente = false;

    if(!arranjo1.fread("DADOS1.TXT")){
        return;
    }
    if(!arranjo2.fread("DADOS2.TXT")){
        return;
    }

    diferente = arranjo1 != arranjo2;
    if(diferente){
        printf("Os arranjos sao diferentes.\n");
    }
    else{
        printf("Os arranjos sao iguais.\n");
    }
}
// extra 02 - contar diferencas
void method_E2(void){
    Array arranjo1;
    Array arranjo2;
    int quantidade = 0;

    if(!arranjo1.fread("DADOS1.TXT")){
        return;
    }
    if(!arranjo2.fread("DADOS2.TXT")){
        return;
    }

    quantidade = arranjo1.countDifferences(arranjo2);
    printf("Quantidade de diferencas = %d\n", quantidade);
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
