// Estudo Dirigido 10 - AED1
// Antonio Alves Mourao Neto

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>
#define LIMITE 1000

// estruturas para guardar arranjo e matriz
typedef struct {
    int length;
    int *data;
}
int_Array;
typedef struct {
    int rows;
    int columns;
    int **data;
}
int_Matrix;

int_Array novoArray(int quantidade){
    int_Array arranjo = {
        0, NULL
    };
    if(quantidade > 0 && quantidade <= LIMITE){
        arranjo.data = (int*)calloc(quantidade,sizeof(int));
        if(arranjo.data != NULL){
            arranjo.length = quantidade;
        }
    }
    return arranjo;
}
void liberarArray(int_Array *arranjo){
    free(arranjo->data);
    arranjo->data = NULL;
    arranjo->length = 0;
}
int_Matrix novaMatriz(int linhas, int colunas){
    int_Matrix matriz = {
        0,0,NULL
    };
    int i = 0;
    if(linhas <= 0 || colunas <= 0 || linhas > LIMITE || colunas > LIMITE){
        return matriz;
    }
    matriz.data = (int**)calloc(linhas,sizeof(int*));
    if(matriz.data == NULL){
        return matriz;
    }
    matriz.rows = linhas;
    matriz.columns = colunas;
    for(i = 0; i < linhas; i++){
        matriz.data[i] = (int*)calloc(colunas,sizeof(int));
        if(matriz.data[i] == NULL){
            int j = 0;
            for(j = 0; j < i; j++){
                free(matriz.data[j]);
            }
            free(matriz.data);
            matriz.data = NULL;
            matriz.rows = 0;
            matriz.columns = 0;
            return matriz;
        }
    }
    return matriz;
}
void liberarMatriz(int_Matrix *matriz){
    int i = 0;
    for(i = 0; i < matriz->rows; i++){
        free(matriz->data[i]);
    }
    free(matriz->data);
    matriz->data = NULL;
    matriz->rows = 0;
    matriz->columns = 0;
}
void mostrarArray(int_Array arranjo){
    int i = 0;
    for(i = 0; i < arranjo.length; i++){
        printf("%d: %d\n",i,arranjo.data[i]);
    }
}
void mostrarMatriz(int_Matrix matriz){
    int i = 0,j = 0;
    for(i = 0; i < matriz.rows; i++){
        for(j = 0; j < matriz.columns; j++){
            printf("%5d ",matriz.data[i][j]);
        }
        printf("\n");
    }
}
int gravarArray(const char nome[], int_Array arranjo){
    FILE* arquivo = fopen(nome,"wt");
    int i = 0;
    if(!arquivo){
        printf("Erro ao gravar arquivo.\n");
        return 0;
    }
    fprintf(arquivo,"%d\n",arranjo.length);
    for(i = 0; i < arranjo.length; i++){
        fprintf(arquivo,"%d\n",arranjo.data[i]);
    }
    fclose(arquivo);
    return 1;
}
int_Array lerArray(const char nome[]){
    int_Array arranjo = {
        0,NULL
    };
    int quantidade = 0,i = 0;
    FILE* arquivo = fopen(nome,"rt");
    if(!arquivo){
        printf("Nao foi possivel abrir %s\n",nome);
        return arranjo;
    }
    if(fscanf(arquivo,"%d",&quantidade) == 1 && quantidade > 0 && quantidade <= LIMITE){
        arranjo = novoArray(quantidade);
        for(i = 0; i < arranjo.length; i++){
            if(fscanf(arquivo,"%d",&arranjo.data[i]) != 1){
                liberarArray(&arranjo);
                printf("Arquivo incompleto.\n");
                return arranjo;
            }
        }
    }
    fclose(arquivo);
    return arranjo;
}
int gravarMatriz(const char nome[],int_Matrix matriz){
    FILE* arquivo = fopen(nome,"wt");
    int i = 0,j = 0;
    if(!arquivo){
        printf("Erro ao gravar arquivo.\n");
        return 0;
    }
    fprintf(arquivo,"%d\n%d\n",matriz.rows,matriz.columns);
    for(i = 0; i < matriz.rows; i++){
        for(j = 0; j < matriz.columns; j++){
            fprintf(arquivo,"%d\n",matriz.data[i][j]);
        }
    }
    fclose(arquivo);
    return 1;
}
int_Matrix lerMatriz(const char nome[]){
    int_Matrix matriz = {
        0,0,NULL
    };
    int linhas = 0,colunas = 0,i = 0,j = 0;
    FILE* arquivo = fopen(nome,"rt");
    if(!arquivo){
        printf("Nao foi possivel abrir %s\n",nome);
        return matriz;
    }
    if(fscanf(arquivo,"%d%d",&linhas,&colunas) == 2){
        matriz = novaMatriz(linhas,colunas);
        for(i = 0; i < matriz.rows; i++){
            for(j = 0; j < matriz.columns; j++){
                if(fscanf(arquivo,"%d",&matriz.data[i][j]) != 1){
                    liberarMatriz(&matriz);
                    fclose(arquivo);
                    return matriz;
                }
            }
        }
    }
    fclose(arquivo);
    return matriz;
}
// exercicio 01 - gerar valores aleatorios
int gerarInt(int inferior, int superior){
    return inferior + rand() % (superior - inferior + 1);
}
void method_01(void){
    int quantidade = 0;
    int inferior = 0;
    int superior = 0;
    int posicao = 0;
    int_Array arranjo = {
        0, NULL
    };

    printf("Determine o limite inferior: ");
    scanf("%d", &inferior);
    printf("Determine o limite superior: ");
    scanf("%d", &superior);
    printf("Determine uma quantidade: ");
    scanf("%d", &quantidade);

    if(quantidade < 1 || quantidade > LIMITE || inferior > superior || superior > 1000000 || inferior < -1000000){
        printf("Valores invalidos.\n");
        return;
    }

    arranjo = novoArray(quantidade);
    if(arranjo.data == NULL){
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        arranjo.data[posicao] = gerarInt(inferior, superior);
    }

    gravarArray("DADOS.TXT", arranjo);
    mostrarArray(arranjo);
    liberarArray(&arranjo);
}
// exercicio 02 - procurar valor
bool arraySearch(int valor, int_Array arranjo){
    int i = 0;
    while(i < arranjo.length && arranjo.data[i] != valor){
        i++;
    }
    return i < arranjo.length;
}
void method_02(void){
    int_Array arranjo = {
        0, NULL
    };
    int procurado = 0;
    bool encontrou = false;

    arranjo = lerArray("DADOS.TXT");
    if(arranjo.data == NULL){
        return;
    }

    printf("Determine um valor para procurar: ");
    scanf("%d", &procurado);

    encontrou = arraySearch(procurado, arranjo);
    if(encontrou){
        printf("Valor encontrado.\n");
    }
    else{
        printf("Valor nao encontrado.\n");
    }
    liberarArray(&arranjo);
}
// exercicio 03 - comparar arranjos de mesmo tamanho
bool arrayCompare(int_Array a,int_Array b){
    int i = 0;
    if(a.length != b.length || !a.data || !b.data){
        return false;
    }
    while(i < a.length && a.data[i] == b.data[i]){
        i++;
    }
    return i == a.length;
}
void method_03(void){
    int_Array arranjo1 = {
        0, NULL
    };
    int_Array arranjo2 = {
        0, NULL
    };
    bool iguais = false;

    arranjo1 = lerArray("DADOS1.TXT");
    arranjo2 = lerArray("DADOS2.TXT");

    if(arranjo1.data != NULL && arranjo2.data != NULL){
        iguais = arrayCompare(arranjo1, arranjo2);
        printf("Arranjos iguais = %s\n", iguais ? "SIM" : "NAO");
    }

    liberarArray(&arranjo1);
    liberarArray(&arranjo2);
}
// exercicio 04 - soma com constante
int_Array arrayAdd(int_Array a,int k,int_Array b){
    int_Array resultado = {
        0,NULL
    };
    int i = 0;
    if(!a.data || !b.data || a.length != b.length){
        return resultado;
    }
    resultado = novoArray(a.length);
    for(i = 0; i < resultado.length; i++){
        resultado.data[i] = a.data[i] + k*b.data[i];
    }
    return resultado;
}
void method_04(void){
    int_Array arranjo1 = {
        0, NULL
    };
    int_Array arranjo2 = {
        0, NULL
    };
    int_Array resultado = {
        0, NULL
    };
    int constante = 0;

    arranjo1 = lerArray("DADOS1.TXT");
    arranjo2 = lerArray("DADOS2.TXT");

    printf("Determine uma constante: ");
    scanf("%d", &constante);

    resultado = arrayAdd(arranjo1, constante, arranjo2);
    if(resultado.data != NULL){
        mostrarArray(resultado);
    }
    else{
        printf("Arranjos incompativeis.\n");
    }

    liberarArray(&arranjo1);
    liberarArray(&arranjo2);
    liberarArray(&resultado);
}
// exercicio 05 - ordem decrescente
bool isArrayDecrescent(int_Array a){
    int i = 0;
    if(!a.data){
        return false;
    }
    while(i + 1 < a.length && a.data[i] >= a.data[i+1]){
        i++;
    }
    return i + 1 >= a.length;
}
void method_05(void){
    int_Array arranjo = {
        0, NULL
    };
    bool resultado = false;

    arranjo = lerArray("DADOS1.TXT");
    if(arranjo.data != NULL){
        resultado = isArrayDecrescent(arranjo);
        printf("Ordem decrescente = %s\n", resultado ? "SIM" : "NAO");
    }
    liberarArray(&arranjo);
}
// exercicio 06 - transpor matriz
int_Matrix matrixTranspose(int_Matrix a){
    int i = 0,j = 0;
    int_Matrix b = novaMatriz(a.columns,a.rows);
    if(!a.data){
        return b;
    }
    for(i = 0; i < a.rows; i++){
        for(j = 0; j < a.columns; j++){
            b.data[j][i] = a.data[i][j];
        }
    }
    return b;
}
void method_06(void){
    int_Matrix matriz = {
        0, 0, NULL
    };
    int_Matrix transposta = {
        0, 0, NULL
    };

    matriz = lerMatriz("MATRIX1.TXT");
    if(matriz.data != NULL){
        transposta = matrixTranspose(matriz);
        mostrarMatriz(transposta);
    }

    liberarMatriz(&matriz);
    liberarMatriz(&transposta);
}
// exercicio 07 - todos zeros
bool matrixZero(int_Matrix a){
    int i = 0,j = 0;
    if(!a.data){
        return false;
    }
    for(i = 0; i < a.rows; i++){
        for(j = 0; j < a.columns; j++){
            if(a.data[i][j] != 0){
                return false;
            }
        }
    }
    return true;
}
void method_07(void){
    int_Matrix matriz = {
        0, 0, NULL
    };
    bool resultado = false;

    matriz = lerMatriz("MATRIX1.TXT");
    if(matriz.data != NULL){
        resultado = matrixZero(matriz);
        printf("Todos os valores sao zeros = %s\n", resultado ? "SIM" : "NAO");
    }
    liberarMatriz(&matriz);
}
// exercicio 08 - comparar matrizes
bool matrixCompare(int_Matrix a,int_Matrix b){
    int i = 0,j = 0;
    if(!a.data || !b.data || a.rows != b.rows || a.columns != b.columns){
        return false;
    }
    for(i = 0; i < a.rows; i++){
        for(j = 0; j < a.columns; j++){
            if(a.data[i][j] != b.data[i][j]){
                return false;
            }
        }
    }
    return true;
}
void method_08(void){
    int_Matrix matriz1 = {
        0, 0, NULL
    };
    int_Matrix matriz2 = {
        0, 0, NULL
    };
    bool resultado = false;

    matriz1 = lerMatriz("MATRIX1.TXT");
    matriz2 = lerMatriz("MATRIX2.TXT");
    if(matriz1.data != NULL && matriz2.data != NULL){
        resultado = matrixCompare(matriz1, matriz2);
        printf("Matrizes iguais = %s\n", resultado ? "SIM" : "NAO");
    }

    liberarMatriz(&matriz1);
    liberarMatriz(&matriz2);
}
// exercicio 09 - soma de matrizes ponderada
int_Matrix matrixAdd(int_Matrix a,int k,int_Matrix b){
    int_Matrix c = {
        0,0,NULL
    };
    int i = 0,j = 0;
    if(!a.data || !b.data || a.rows != b.rows || a.columns != b.columns){
        return c;
    }
    c = novaMatriz(a.rows,a.columns);
    for(i = 0; i < c.rows; i++){
        for(j = 0; j < c.columns; j++){
            c.data[i][j] = a.data[i][j] + k*b.data[i][j];
        }
    }
    return c;
}
void method_09(void){
    int_Matrix matriz1 = {
        0, 0, NULL
    };
    int_Matrix matriz2 = {
        0, 0, NULL
    };
    int_Matrix resultado = {
        0, 0, NULL
    };
    int constante = 0;

    matriz1 = lerMatriz("MATRIX1.TXT");
    matriz2 = lerMatriz("MATRIX2.TXT");

    printf("Determine uma constante: ");
    scanf("%d", &constante);
    resultado = matrixAdd(matriz1, constante, matriz2);

    if(resultado.data != NULL){
        mostrarMatriz(resultado);
    }
    else{
        printf("Matrizes incompativeis.\n");
    }

    liberarMatriz(&matriz1);
    liberarMatriz(&matriz2);
    liberarMatriz(&resultado);
}
// exercicio 10 - produto de matrizes
int_Matrix matrixProduct(int_Matrix a,int_Matrix b){
    int_Matrix c = {
        0,0,NULL
    };
    int i = 0,j = 0,k = 0;
    if(!a.data || !b.data || a.columns != b.rows){
        return c;
    }
    c = novaMatriz(a.rows,b.columns);
    for(i = 0; i < c.rows; i++){
        for(j = 0; j < c.columns; j++){
            for(k = 0; k < a.columns; k++){
                c.data[i][j] = c.data[i][j] + a.data[i][k]*b.data[k][j];
            }
        }
    }
    return c;
}
void method_10(void){
    int_Matrix matriz1 = {
        0, 0, NULL
    };
    int_Matrix matriz2 = {
        0, 0, NULL
    };
    int_Matrix resultado = {
        0, 0, NULL
    };

    matriz1 = lerMatriz("MATRIX1.TXT");
    matriz2 = lerMatriz("MATRIX2.TXT");
    resultado = matrixProduct(matriz1, matriz2);

    if(resultado.data != NULL){
        mostrarMatriz(resultado);
    }
    else{
        printf("Matrizes incompativeis.\n");
    }

    liberarMatriz(&matriz1);
    liberarMatriz(&matriz2);
    liberarMatriz(&resultado);
}
// extra 01 - ordenar por trocas
void sortArrayDown(int_Array a){
    int i = 0,j = 0,auxiliar = 0;
    for(i = 0; i < a.length; i++){
        for(j = i + 1; j < a.length; j++){
            if(a.data[j] > a.data[i]){
                auxiliar = a.data[i];
                a.data[i] = a.data[j];
                a.data[j] = auxiliar;
            }
        }
    }
}
void method_E1(void){
    int_Array arranjo = {
        0, NULL
    };

    arranjo = lerArray("DADOS1.TXT");
    if(arranjo.data != NULL){
        sortArrayDown(arranjo);
        mostrarArray(arranjo);
    }
    liberarArray(&arranjo);
}
// extra 02 - produto igual a identidade
bool identityMatrix(int_Matrix a){
    int i = 0,j = 0;
    if(!a.data || a.rows != a.columns){
        return false;
    }
    for(i = 0; i < a.rows; i++){
        for(j = 0; j < a.columns; j++){
            if(a.data[i][j] != (i == j ? 1 : 0)){
                return false;
            }
        }
    }
    return true;
}
void method_E2(void){
    int_Matrix matriz1 = {
        0, 0, NULL
    };
    int_Matrix matriz2 = {
        0, 0, NULL
    };
    int_Matrix produto = {
        0, 0, NULL
    };
    bool resultado = false;

    matriz1 = lerMatriz("MATRIX1.TXT");
    matriz2 = lerMatriz("MATRIX2.TXT");
    produto = matrixProduct(matriz1, matriz2);

    resultado = identityMatrix(produto);
    printf("Produto identidade = %s\n", resultado ? "SIM" : "NAO");

    liberarMatriz(&matriz1);
    liberarMatriz(&matriz2);
    liberarMatriz(&produto);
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
