#ifndef MYMATRIX_HPP
#define MYMATRIX_HPP
#include <cstdio>
#include <cstdlib>

// classe para matrizes com numeros inteiros
class Matrix {
private:
    int linhas;
    int colunas;
    int **dados;
    void limpar(){
        for(int i = 0; i < linhas; i++){delete[] dados[i];}
        delete[] dados;dados = nullptr;linhas = 0;colunas = 0;
    }
public:
    Matrix(int l = 0,int c = 0){
        linhas = l > 0 && c > 0 ? l : 0;
        colunas = linhas > 0 ? c : 0;
        dados = linhas > 0 ? new int*[linhas] : nullptr;
        for(int i = 0; i < linhas; i++){dados[i] = new int[colunas]();}
    }
    Matrix(const Matrix &outra):Matrix(outra.linhas,outra.colunas){
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){dados[i][j] = outra.dados[i][j];}
        }
    }
    Matrix& operator=(const Matrix &outra){
        if(this != &outra){Matrix nova(outra);trocar(nova);}
        return *this;
    }
    void trocar(Matrix &outra){
        int numero = linhas;linhas = outra.linhas;outra.linhas = numero;
        numero = colunas;colunas = outra.colunas;outra.colunas = numero;
        int **auxiliar = dados;dados = outra.dados;outra.dados = auxiliar;
    }
    ~Matrix(){limpar();}
    int getRows() const{return linhas;}
    int getColumns() const{return colunas;}
    bool valido(int l,int c) const{return l >= 0 && l < linhas && c >= 0 && c < colunas;}
    void set(int l,int c,int valor){
        if(valido(l,c)){dados[l][c] = valor;}
        else{printf("Posicao invalida.\n");}
    }
    int get(int l,int c) const{
        if(valido(l,c)){return dados[l][c];}
        printf("Posicao invalida.\n");return 0;
    }
    void print() const{
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){printf("%5d ",dados[i][j]);}
            printf("\n");
        }
    }
    bool fread(const char nome[]){
        FILE* arquivo = fopen(nome,"rt");int l = 0,c = 0;
        if(!arquivo){printf("Erro ao abrir %s\n",nome);return false;}
        if(fscanf(arquivo,"%d%d",&l,&c) != 2 || l < 1 || c < 1 || l > 100 || c > 100){fclose(arquivo);return false;}
        Matrix nova(l,c);
        for(int i = 0; i < l; i++){
            for(int j = 0; j < c; j++){
                if(fscanf(arquivo,"%d",&nova.dados[i][j]) != 1){fclose(arquivo);return false;}
            }
        }
        fclose(arquivo);*this = nova;return true;
    }
    bool fwrite(const char nome[]) const{
        FILE* arquivo = fopen(nome,"wt");
        if(!arquivo){printf("Erro ao gravar arquivo.\n");return false;}
        fprintf(arquivo,"%d\n%d\n",linhas,colunas);
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){fprintf(arquivo,"%d\n",dados[i][j]);}
        }
        fclose(arquivo);return true;
    }
    // 1211 - gerar valores aleatorios no intervalo
    void randomIntGenerate(int inferior,int superior){
        if(inferior > superior){printf("Intervalo invalido.\n");return;}
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){dados[i][j] = inferior + rand()%(superior-inferior+1);}
        }
    }
    // 1212 - produto escalar
    Matrix scalar(int valor) const{
        Matrix resultado(*this);
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){resultado.dados[i][j] = dados[i][j]*valor;}
        }
        return resultado;
    }
    // 1213 - testar matriz identidade
    bool identidade() const{
        if(linhas == 0 || linhas != colunas){return false;}
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){
                if(dados[i][j] != (i == j ? 1 : 0)){return false;}
            }
        }
        return true;
    }
    // 1214 - comparar duas matrizes
    bool operator==(const Matrix &outra) const{
        if(linhas != outra.linhas || colunas != outra.colunas){return false;}
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){
                if(dados[i][j] != outra.dados[i][j]){return false;}
            }
        }
        return true;
    }
    // 1215 - somar matrizes de mesmas dimensoes
    Matrix add(const Matrix &outra) const{
        Matrix resultado;
        if(linhas != outra.linhas || colunas != outra.colunas){printf("Dimensoes incompativeis.\n");return resultado;}
        resultado = Matrix(linhas,colunas);
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){resultado.dados[i][j] = dados[i][j] + outra.dados[i][j];}
        }
        return resultado;
    }
    // 1216 - primeira linha recebe primeira + constante * segunda
    void addRows(int linha1,int linha2,int constante){
        if(linha1 < 0 || linha2 < 0 || linha1 >= linhas || linha2 >= linhas){printf("Linhas invalidas.\n");return;}
        for(int j = 0; j < colunas; j++){dados[linha1][j] += constante*dados[linha2][j];}
    }
    // 1217 - primeira linha recebe primeira - constante * segunda
    void subtractRows(int linha1,int linha2,int constante){
        if(linha1 < 0 || linha2 < 0 || linha1 >= linhas || linha2 >= linhas){printf("Linhas invalidas.\n");return;}
        for(int j = 0; j < colunas; j++){dados[linha1][j] -= constante*dados[linha2][j];}
    }
    // 1218 - primeira linha em que aparece o valor
    int searchRows(int valor) const{
        int i = 0,j = 0;
        while(i < linhas){
            j = 0;
            while(j < colunas && dados[i][j] != valor){j++;}
            if(j < colunas){return i;}
            i++;
        }
        return -1;
    }
    // 1219 - primeira coluna em que aparece o valor
    int searchColumns(int valor) const{
        int i = 0,j = 0;
        while(j < colunas){
            i = 0;
            while(i < linhas && dados[i][j] != valor){i++;}
            if(i < linhas){return j;}
            j++;
        }
        return -1;
    }
    // 1220 - transpor a matriz
    void transpose(){
        Matrix resultado(colunas,linhas);
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){resultado.dados[j][i] = dados[i][j];}
        }
        trocar(resultado);
    }
    // 12E1 - verificar valores crescentes por linha
    bool estaSequencial() const{
        if(linhas == 0){return false;}
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){
                if(dados[i][j] != i*colunas+j+1){return false;}
            }
        }
        return true;
    }
    // 12E2 - preencher valores de N ate 1
    void preencherDecrescente(){
        for(int i = 0; i < linhas; i++){
            for(int j = 0; j < colunas; j++){dados[i][j] = linhas*colunas-(i*colunas+j);}
        }
    }
};
#endif
