// Estudo Dirigido 12 - AED1
// Antonio Alves Mourao Neto

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "mymatrix.hpp"

// exercicio 01 - montar matriz aleatoria
void method_01(void){
    Matrix matriz;
    FILE* arquivo = NULL;
    int linhas = 0;
    int colunas = 0;
    int i = 0;
    int j = 0;

    printf("Determine a quantidade de linhas: ");
    scanf("%d", &linhas);
    printf("Determine a quantidade de colunas: ");
    scanf("%d", &colunas);

    if(linhas < 1 || colunas < 1 || linhas > 100 || colunas > 100){
        printf("Dimensoes invalidas.\n");
        return;
    }

    matriz = Matrix(linhas, colunas);
    matriz.randomIntGenerate(1, 100);
    matriz.print();

    // gravar a matriz para os demais metodos
    matriz.fwrite("DADOS.TXT");

    // gravar primeiro a quantidade e depois os valores
    arquivo = fopen("ALEATORIOS.TXT", "wt");
    if(arquivo == NULL){
        printf("Erro ao gravar arquivo.\n");
    }
    else{
        fprintf(arquivo, "%d\n", linhas * colunas);
        for(i = 0; i < linhas; i = i + 1){
            for(j = 0; j < colunas; j = j + 1){
                fprintf(arquivo, "%d\n", matriz.get(i, j));
            }
        }
        fclose(arquivo);
    }
}
// exercicio 02 - produto por constante
void method_02(void){
    Matrix matriz;
    Matrix resultado;
    int constante = 0;

    if(!matriz.fread("DADOS.TXT")){
        return;
    }

    printf("Determine uma constante: ");
    scanf("%d", &constante);

    resultado = matriz.scalar(constante);
    resultado.print();
}
// exercicio 03 - testar identidade
void method_03(void){
    Matrix matriz;
    bool resultado = false;

    if(!matriz.fread("DADOS.TXT")){
        return;
    }

    resultado = matriz.identidade();
    printf("Matriz identidade = %s\n", resultado ? "SIM" : "NAO");
}
// exercicio 04 - comparar matrizes
void method_04(void){
    Matrix matriz1;
    Matrix matriz2;
    bool iguais = false;

    if(!matriz1.fread("DADOS1.TXT")){
        return;
    }
    if(!matriz2.fread("DADOS2.TXT")){
        return;
    }

    iguais = matriz1 == matriz2;
    printf("Matrizes iguais = %s\n", iguais ? "SIM" : "NAO");
}
// exercicio 05 - soma de matrizes
void method_05(void){
    Matrix matriz1;
    Matrix matriz2;
    Matrix soma;

    if(!matriz1.fread("DADOS1.TXT")){
        return;
    }
    if(!matriz2.fread("DADOS2.TXT")){
        return;
    }

    soma = matriz1.add(matriz2);
    soma.print();
}
// exercicio 06 - somar linhas
void method_06(void){
    Matrix matriz;
    int linha1 = 0;
    int linha2 = 0;
    int constante = 0;

    if(!matriz.fread("DADOS.TXT")){
        return;
    }

    printf("Determine a primeira linha: ");
    scanf("%d", &linha1);
    printf("Determine a segunda linha: ");
    scanf("%d", &linha2);
    printf("Determine uma constante: ");
    scanf("%d", &constante);

    matriz.addRows(linha1, linha2, constante);
    matriz.print();
}
// exercicio 07 - subtrair linhas
void method_07(void){
    Matrix matriz;
    int linha1 = 0;
    int linha2 = 0;
    int constante = 0;

    if(!matriz.fread("DADOS.TXT")){
        return;
    }

    printf("Determine a primeira linha: ");
    scanf("%d", &linha1);
    printf("Determine a segunda linha: ");
    scanf("%d", &linha2);
    printf("Determine uma constante: ");
    scanf("%d", &constante);

    matriz.subtractRows(linha1, linha2, constante);
    matriz.print();
}
// exercicio 08 - buscar linha
void method_08(void){
    Matrix matriz;
    int procurado = 0;
    int linha = 0;

    if(!matriz.fread("DADOS.TXT")){
        return;
    }

    printf("Determine um valor para procurar: ");
    scanf("%d", &procurado);

    linha = matriz.searchRows(procurado);
    printf("Linha = %d\n", linha);
}
// exercicio 09 - buscar coluna
void method_09(void){
    Matrix matriz;
    int procurado = 0;
    int coluna = 0;

    if(!matriz.fread("DADOS.TXT")){
        return;
    }

    printf("Determine um valor para procurar: ");
    scanf("%d", &procurado);

    coluna = matriz.searchColumns(procurado);
    printf("Coluna = %d\n", coluna);
}
// exercicio 10 - transpor
void method_10(void){
    Matrix matriz;

    if(!matriz.fread("DADOS.TXT")){
        return;
    }

    matriz.transpose();
    matriz.print();
}
// extra 01 - padrao 1 ate N
void method_E1(void){
    Matrix matriz;
    bool resultado = false;

    if(!matriz.fread("DADOS.TXT")){
        return;
    }

    resultado = matriz.estaSequencial();
    printf("Sequencial = %s\n", resultado ? "SIM" : "NAO");
}
// extra 02 - padrao N ate 1
void method_E2(void){
    Matrix matriz;
    int linhas = 0;
    int colunas = 0;

    printf("Determine a quantidade de linhas: ");
    scanf("%d", &linhas);
    printf("Determine a quantidade de colunas: ");
    scanf("%d", &colunas);

    if(linhas <= 0 || colunas <= 0 || linhas > 100 || colunas > 100){
        printf("Dimensoes invalidas.\n");
        return;
    }

    matriz = Matrix(linhas, colunas);
    matriz.preencherDecrescente();
    matriz.print();
    matriz.fwrite("EXTRA2.TXT");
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
