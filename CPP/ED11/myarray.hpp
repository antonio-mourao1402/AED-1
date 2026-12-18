#ifndef MYARRAY_HPP
#define MYARRAY_HPP
#include <cstdio>
#include <cstdlib>
#include <new>

// classe para armazenar inteiros em arranjo
class Array {
private:
    int quantidade;
    int *dados;
public:
    Array(int tamanho = 0){
        quantidade = tamanho > 0 ? tamanho : 0;
        dados = quantidade > 0 ? new int[quantidade]() : nullptr;
    }
    Array(const Array &outro){
        quantidade = outro.quantidade;
        dados = quantidade > 0 ? new int[quantidade] : nullptr;
        for(int i = 0; i < quantidade; i++){dados[i] = outro.dados[i];}
    }
    Array& operator=(const Array &outro){
        if(this != &outro){
            int *novo = outro.quantidade > 0 ? new int[outro.quantidade] : nullptr;
            for(int i = 0; i < outro.quantidade; i++){novo[i] = outro.dados[i];}
            delete[] dados;
            dados = novo;
            quantidade = outro.quantidade;
        }
        return *this;
    }
    ~Array(){delete[] dados;}
    int length() const{return quantidade;}
    int get(int posicao) const{
        if(posicao >= 0 && posicao < quantidade){return dados[posicao];}
        printf("Posicao invalida.\n");return 0;
    }
    void set(int posicao,int valor){
        if(posicao >= 0 && posicao < quantidade){dados[posicao] = valor;}
        else{printf("Posicao invalida.\n");}
    }
    void print() const{
        for(int i = 0; i < quantidade; i++){printf("%d: %d\n",i,dados[i]);}
    }
    bool fread(const char nome[]){
        FILE* arquivo = fopen(nome,"rt");
        int n = 0,i = 0;
        if(arquivo == nullptr){printf("Erro ao abrir %s\n",nome);return false;}
        if(fscanf(arquivo,"%d",&n) != 1 || n <= 0 || n > 10000){fclose(arquivo);return false;}
        Array temporario(n);
        for(i = 0; i < n; i++){
            if(fscanf(arquivo,"%d",&temporario.dados[i]) != 1){fclose(arquivo);return false;}
        }
        fclose(arquivo);*this = temporario;return true;
    }
    bool fwrite(const char nome[]) const{
        FILE* arquivo = fopen(nome,"wt");
        if(!arquivo){printf("Erro ao gravar %s\n",nome);return false;}
        fprintf(arquivo,"%d\n",quantidade);
        for(int i = 0; i < quantidade; i++){fprintf(arquivo,"%d\n",dados[i]);}
        fclose(arquivo);return true;
    }
    // 1111 - gerar valores dentro de um intervalo
    void randomIntGenerate(int inferior,int superior){
        if(inferior > superior){printf("Intervalo invalido.\n");return;}
        for(int i = 0; i < quantidade; i++){dados[i] = inferior + rand() % (superior - inferior + 1);}
    }
    // 1112 - maior valor impar
    int searchLargestOdd(bool *encontrou) const{
        int maior = 0;*encontrou = false;
        for(int i = 0; i < quantidade; i++){
            if(dados[i] % 2 != 0 && (!*encontrou || dados[i] > maior)){
                maior = dados[i];*encontrou = true;
            }
        }
        return maior;
    }
    // 1113 - menor valor par multiplo de 5
    int searchSmallestEven5(bool *encontrou) const{
        int menor = 0;*encontrou = false;
        for(int i = 0; i < quantidade; i++){
            if(dados[i] % 2 == 0 && dados[i] % 5 == 0 && (!*encontrou || dados[i] < menor)){
                menor = dados[i];*encontrou = true;
            }
        }
        return menor;
    }
    bool intervaloValido(int inicio,int fim) const{
        return inicio >= 0 && fim >= inicio && fim < quantidade;
    }
    // 1114 - soma em intervalo inclusivo
    int addInterval(int inicio,int fim) const{
        int soma = 0;
        if(!intervaloValido(inicio,fim)){printf("Intervalo invalido.\n");return 0;}
        for(int i = inicio; i <= fim; i++){soma = soma + dados[i];}
        return soma;
    }
    // 1115 - media em intervalo
    double averageInterval(int inicio,int fim) const{
        if(!intervaloValido(inicio,fim)){printf("Intervalo invalido.\n");return 0.0;}
        return (double)addInterval(inicio,fim)/(fim-inicio+1);
    }
    // 1116 - todos positivos e menores que cem
    bool positives() const{
        if(quantidade == 0){return false;}
        for(int i = 0; i < quantidade; i++){
            if(dados[i] <= 0 || dados[i] >= 100){return false;}
        }
        return true;
    }
    // 1117 - ordem decrescente
    bool isDecrescent() const{
        int i = 0;
        while(i + 1 < quantidade && dados[i] >= dados[i+1]){i++;}
        return quantidade > 0 && i + 1 >= quantidade;
    }
    // 1118 - buscar no intervalo
    bool searchInterval(int procurado,int inicio,int fim) const{
        int i = inicio;
        if(!intervaloValido(inicio,fim)){return false;}
        while(i <= fim && dados[i] != procurado){i++;}
        return i <= fim;
    }
    // 1119 - multiplicar uma parte do arranjo por constante
    Array scalar(int constante,int inicio,int fim) const{
        Array resultado(*this);
        if(!intervaloValido(inicio,fim)){printf("Intervalo invalido.\n");return resultado;}
        for(int i = inicio; i <= fim; i++){resultado.dados[i] = resultado.dados[i]*constante;}
        return resultado;
    }
    // 1120 - ordenar por trocas
    void sortDown(){
        for(int i = 0; i < quantidade; i++){
            for(int j = i + 1; j < quantidade; j++){
                if(dados[j] > dados[i]){
                    int auxiliar = dados[i];dados[i] = dados[j];dados[j] = auxiliar;
                }
            }
        }
    }
    // 11E1 - diferenca em pelo menos uma posicao
    bool operator!=(const Array& outro) const{
        int i = 0;
        if(quantidade != outro.quantidade){return true;}
        while(i < quantidade && dados[i] == outro.dados[i]){i++;}
        return i < quantidade;
    }
    // 11E2 - contar diferencas
    int countDifferences(const Array& outro) const{
        int contador = 0,i = 0;
        if(quantidade != outro.quantidade){return -1;}
        while(i < quantidade){
            if(dados[i] != outro.dados[i]){contador++;}
            i++;
        }
        return contador;
    }
};
#endif
