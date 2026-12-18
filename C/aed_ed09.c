// Estudo Dirigido 09 - AED1
// Antonio Alves Mourao Neto

#include <stdio.h>
#include <stdbool.h>
#define TAM 10

// ler dimensoes e numeros reais nao negativos
int lerMatriz(int *linhas, int *colunas, double matriz[TAM][TAM]){
    int i = 0, j = 0;
    printf("Determine quantidade de linhas (1 a 10): ");
    if(scanf("%d", linhas) != 1){
        return 0;
    }
    printf("Determine quantidade de colunas (1 a 10): ");
    if(scanf("%d", colunas) != 1){
        return 0;
    }
    if(*linhas < 1 || *colunas < 1 || *linhas > TAM || *colunas > TAM){
        printf("Dimensoes invalidas.\n");
        return 0;
    }
    for(i = 0; i < *linhas; i++){
        for(j = 0; j < *colunas; j++){
            do{
                printf("Valor [%d][%d]: ", i, j);
                if(scanf("%lf", &matriz[i][j]) != 1){
                    return 0;
                }
                if(matriz[i][j] < 0.0){
                    printf("Digite valor positivo ou zero.\n");
                }
            }
            while(matriz[i][j] < 0.0);
        }
    }
    return 1;
}
void mostrarMatriz(int linhas, int colunas, double matriz[TAM][TAM]){
    int i = 0, j = 0;
    for(i = 0; i < linhas; i++){
        for(j = 0; j < colunas; j++){
            printf("%8.2lf ", matriz[i][j]);
        }
        printf("\n");
    }
}
// gravar tamanho e valores no arquivo
int gravarMatriz(const char nome[], int linhas, int colunas, double matriz[TAM][TAM]){
    int i = 0, j = 0;
    FILE* arquivo = fopen(nome,"wt");
    if(arquivo == NULL){
        printf("Erro ao gravar %s\n", nome);
        return 0;
    }
    fprintf(arquivo,"%d\n%d\n",linhas,colunas);
    for(i = 0; i < linhas; i++){
        for(j = 0; j < colunas; j++){
            fprintf(arquivo,"%.10lf\n",matriz[i][j]);
        }
    }
    fclose(arquivo);
    return 1;
}
int recuperarMatriz(const char nome[], int *linhas, int *colunas, double matriz[TAM][TAM]){
    int i = 0, j = 0, ok = 1;
    FILE* arquivo = fopen(nome,"rt");
    if(arquivo == NULL){
        printf("Erro ao abrir %s\n", nome);
        return 0;
    }
    if(fscanf(arquivo,"%d%d",linhas,colunas) != 2 || *linhas < 1 || *colunas < 1 || *linhas > TAM || *colunas > TAM){
        ok = 0;
    }
    if(ok){
        for(i = 0; i < *linhas && ok; i++){
            for(j = 0; j < *colunas && ok; j++){
                if(fscanf(arquivo,"%lf",&matriz[i][j]) != 1){
                    ok = 0;
                }
            }
        }
    }
    fclose(arquivo);
    if(!ok){
        printf("Arquivo invalido.\n");
    }
    return ok;
}

// exercicio 01
void method_01(void){
    int linhas = 0, colunas = 0;
    double matriz[TAM][TAM];
    if(lerMatriz(&linhas,&colunas,matriz)){
        mostrarMatriz(linhas,colunas,matriz);
    }
}

// exercicio 02
void method_02(void){
    int linhas = 0, colunas = 0, l2 = 0, c2 = 0;
    double matriz[TAM][TAM], recuperada[TAM][TAM];
    if(!lerMatriz(&linhas,&colunas,matriz)){
        return;
    }
    if(!gravarMatriz("MATRIX_01.TXT",linhas,colunas,matriz)){
        return;
    }
    if(recuperarMatriz("MATRIX_01.TXT",&l2,&c2,recuperada)){
        printf("Matriz recuperada do arquivo:\n");
        mostrarMatriz(l2,c2,recuperada);
    }
}

// exercicio 03 - mostrar diagonal principal
void method_03(void){
    int linhas = 0;
    int colunas = 0;
    int i = 0;
    int j = 0;
    double matriz[TAM][TAM];

    if(!lerMatriz(&linhas, &colunas, matriz)){
        return;
    }

    if(linhas != colunas){
        printf("A matriz deve ser quadrada.\n");
    }
    else{
        for(i = 0; i < linhas; i = i + 1){
            for(j = 0; j < colunas; j = j + 1){
                if(i == j){
                    printf("%8.2lf ", matriz[i][j]);
                }
                else{
                    printf("         ");
                }
            }
            printf("\n");
        }
    }
}

// exercicio 04 - mostrar diagonal secundaria
void method_04(void){
    int linhas = 0;
    int colunas = 0;
    int i = 0;
    int j = 0;
    double matriz[TAM][TAM];

    if(!lerMatriz(&linhas, &colunas, matriz)){
        return;
    }

    if(linhas != colunas){
        printf("A matriz deve ser quadrada.\n");
    }
    else{
        for(i = 0; i < linhas; i = i + 1){
            for(j = 0; j < colunas; j = j + 1){
                if(i + j == colunas - 1){
                    printf("%8.2lf ", matriz[i][j]);
                }
                else{
                    printf("         ");
                }
            }
            printf("\n");
        }
    }
}

// exercicio 05 - mostrar abaixo da diagonal principal
void method_05(void){
    int linhas = 0;
    int colunas = 0;
    int i = 0;
    int j = 0;
    double matriz[TAM][TAM];

    if(!lerMatriz(&linhas, &colunas, matriz)){
        return;
    }

    if(linhas != colunas){
        printf("A matriz deve ser quadrada.\n");
    }
    else{
        for(i = 0; i < linhas; i = i + 1){
            for(j = 0; j < colunas; j = j + 1){
                if(i > j){
                    printf("%8.2lf ", matriz[i][j]);
                }
                else{
                    printf("         ");
                }
            }
            printf("\n");
        }
    }
}

// exercicio 06 - mostrar acima da diagonal principal
void method_06(void){
    int linhas = 0;
    int colunas = 0;
    int i = 0;
    int j = 0;
    double matriz[TAM][TAM];

    if(!lerMatriz(&linhas, &colunas, matriz)){
        return;
    }

    if(linhas != colunas){
        printf("A matriz deve ser quadrada.\n");
    }
    else{
        for(i = 0; i < linhas; i = i + 1){
            for(j = 0; j < colunas; j = j + 1){
                if(i < j){
                    printf("%8.2lf ", matriz[i][j]);
                }
                else{
                    printf("         ");
                }
            }
            printf("\n");
        }
    }
}

// exercicio 07 - mostrar abaixo e na diagonal secundaria
void method_07(void){
    int linhas = 0;
    int colunas = 0;
    int i = 0;
    int j = 0;
    double matriz[TAM][TAM];

    if(!lerMatriz(&linhas, &colunas, matriz)){
        return;
    }

    if(linhas != colunas){
        printf("A matriz deve ser quadrada.\n");
    }
    else{
        for(i = 0; i < linhas; i = i + 1){
            for(j = 0; j < colunas; j = j + 1){
                if(i + j >= colunas - 1){
                    printf("%8.2lf ", matriz[i][j]);
                }
                else{
                    printf("         ");
                }
            }
            printf("\n");
        }
    }
}

// exercicio 08 - mostrar acima e na diagonal secundaria
void method_08(void){
    int linhas = 0;
    int colunas = 0;
    int i = 0;
    int j = 0;
    double matriz[TAM][TAM];

    if(!lerMatriz(&linhas, &colunas, matriz)){
        return;
    }

    if(linhas != colunas){
        printf("A matriz deve ser quadrada.\n");
    }
    else{
        for(i = 0; i < linhas; i = i + 1){
            for(j = 0; j < colunas; j = j + 1){
                if(i + j <= colunas - 1){
                    printf("%8.2lf ", matriz[i][j]);
                }
                else{
                    printf("         ");
                }
            }
            printf("\n");
        }
    }
}

// exercicio 09 - abaixo da principal todos iguais a zero
bool todosZerosAbaixo(int linhas, int colunas, double matriz[TAM][TAM]){
    int i = 0, j = 0;
    if(linhas != colunas){
        return false;
    }
    for(i = 0; i < linhas; i++){
        for(j = 0; j < i; j++){
            if(matriz[i][j] != 0.0){
                return false;
            }
        }
    }
    return true;
}
void method_09(void){
    int linhas = 0, colunas = 0;
    double matriz[TAM][TAM];
    if(lerMatriz(&linhas,&colunas,matriz)){
        printf("Todos zeros abaixo = %s\n", todosZerosAbaixo(linhas,colunas,matriz) ? "SIM" : "NAO");
    }
}

// exercicio 10 - acima da principal todos diferentes de zero
bool todosNaoZerosAcima(int linhas, int colunas, double matriz[TAM][TAM]){
    int i = 0, j = 0;
    if(linhas != colunas){
        return false;
    }
    for(i = 0; i < linhas; i++){
        for(j = i + 1; j < colunas; j++){
            if(matriz[i][j] == 0.0){
                return false;
            }
        }
    }
    return true;
}
void method_10(void){
    int linhas = 0, colunas = 0;
    double matriz[TAM][TAM];
    if(lerMatriz(&linhas,&colunas,matriz)){
        printf("Todos nao zeros acima = %s\n", todosNaoZerosAcima(linhas,colunas,matriz) ? "SIM" : "NAO");
    }
}

// extra 01 - preencher por colunas com valores crescentes
void method_E1(void){
    int linhas = 0;
    int colunas = 0;
    int i = 0;
    int j = 0;
    double matriz[TAM][TAM];

    printf("Determine as linhas: ");
    scanf("%d", &linhas);
    printf("Determine as colunas: ");
    scanf("%d", &colunas);

    if(linhas < 1 || colunas < 1 || linhas > TAM || colunas > TAM){
        printf("Dimensoes invalidas.\n");
        return;
    }

    for(i = 0; i < linhas; i = i + 1){
        for(j = 0; j < colunas; j = j + 1){
            matriz[i][j] = i + 1 + j * linhas;
        }
    }

    mostrarMatriz(linhas, colunas, matriz);
    gravarMatriz("MATRIX_E1.TXT", linhas, colunas, matriz);
}

// extra 02 - preencher matriz com valores decrescentes
void method_E2(void){
    int linhas = 0;
    int colunas = 0;
    int i = 0;
    int j = 0;
    double matriz[TAM][TAM];

    printf("Determine as linhas: ");
    scanf("%d", &linhas);
    printf("Determine as colunas: ");
    scanf("%d", &colunas);

    if(linhas < 1 || colunas < 1 || linhas > TAM || colunas > TAM){
        printf("Dimensoes invalidas.\n");
        return;
    }

    for(i = 0; i < linhas; i = i + 1){
        for(j = 0; j < colunas; j = j + 1){
            matriz[i][j] = linhas * colunas - (i * colunas + j);
        }
    }

    mostrarMatriz(linhas, colunas, matriz);
    gravarMatriz("MATRIX_E2.TXT", linhas, colunas, matriz);
}

int main(){
    int opcao = 0;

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
