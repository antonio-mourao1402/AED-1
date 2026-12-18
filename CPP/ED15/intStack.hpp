#ifndef INTSTACK_HPP
#define INTSTACK_HPP
#include <cstdio>

// pilha de inteiros sobre arranjo
class intStack {
private:
    static const int MAXIMO = 100;
    int dados[MAXIMO];
    int quantidade;
public:
    intStack(){quantidade = 0;}
    int length() const{return quantidade;}
    bool empty() const{return quantidade == 0;}
    bool full() const{return quantidade == MAXIMO;}
    bool push(int valor){
        if(full()){printf("Pilha cheia.\n");return false;}
        dados[quantidade] = valor;quantidade++;return true;
    }
    bool pop(int *valor){
        if(empty()){printf("Pilha vazia.\n");return false;}
        quantidade--;*valor = dados[quantidade];return true;
    }
    void print() const{
        printf("Pilha (do topo para o fundo): ");
        for(int i = quantidade-1; i >= 0; i--){printf("%d ",dados[i]);}
        printf("\n");
    }
    // exercicio 02 - duplicar topo
    void dup(){
        int valor = 0;
        if(empty() || full()){printf("Pilha vazia ou cheia.\n");return;}
        pop(&valor);push(valor);push(valor);
    }
    // exercicio 03 - trocar dois valores do topo
    void swap(){
        int primeiro = 0,segundo = 0;
        if(length() < 2){printf("Quantidade insuficiente.\n");return;}
        pop(&primeiro);pop(&segundo);
        push(primeiro);push(segundo);
    }
    // exercicio 04 - inverter usando pilhas temporarias
    void invert(){
        int valor = 0;
        intStack temp1,temp2;
        if(length() < 3){printf("Quantidade insuficiente.\n");return;}
        while(!empty()){pop(&valor);temp1.push(valor);}
        while(!temp1.empty()){temp1.pop(&valor);temp2.push(valor);}
        while(!temp2.empty()){temp2.pop(&valor);push(valor);}
    }
    // exercicio 05 - procurar usando outra pilha
    void search(int procurado){
        int valor = 0;
        bool encontrou = false;
        intStack temp;
        while(!empty()){
            pop(&valor);temp.push(valor);
            if(valor == procurado){encontrou = true;}
        }
        while(!temp.empty()){temp.pop(&valor);push(valor);}
        printf("Encontrado = %s\n",encontrou?"SIM":"NAO");
    }
    // exercicio 06 - substituir fundo pela metade
    void halfBottom(){
        int valor = 0;
        intStack temp;
        if(empty()){printf("Pilha vazia.\n");return;}
        while(!empty()){pop(&valor);temp.push(valor);}
        temp.pop(&valor);push(valor/2);
        while(!temp.empty()){temp.pop(&valor);push(valor);}
    }
    // exercicio 07 - retirar elemento central
    int removeMid(){
        int valor = 0,removido = 0,meio = 0;
        intStack temp;
        if(length() <= 2){printf("Quantidade insuficiente.\n");return 0;}
        meio = length()/2;
        for(int i = 0; i < meio; i++){pop(&valor);temp.push(valor);}
        pop(&removido);
        while(!temp.empty()){temp.pop(&valor);push(valor);}
        return removido;
    }
    // exercicio 08 - comparar duas pilhas pelo topo
    int compare(intStack other){
        intStack primeira = *this;
        int valor1 = 0,valor2 = 0,resultado = 0;
        while(!primeira.empty() && !other.empty() && resultado == 0){
            primeira.pop(&valor1);other.pop(&valor2);
            if(valor1 < valor2){resultado = -1;}
            if(valor1 > valor2){resultado = 1;}
        }
        if(resultado == 0){
            if(primeira.length() < other.length()){resultado = -1;}
            if(primeira.length() > other.length()){resultado = 1;}
        }
        return resultado;
    }
    // exercicio 09 - juntar segunda pilha ao topo da primeira
    void join(intStack other){
        int valor = 0;
        intStack temp;
        if(length() + other.length() > MAXIMO){printf("Pilha cheia.\n");return;}
        while(!other.empty()){other.pop(&valor);temp.push(valor);}
        while(!temp.empty()){temp.pop(&valor);push(valor);}
    }
    // exercicio 10 - intercalar valores a partir do topo
    void merge(intStack other){
        int valor = 0;
        intStack primeira = *this;
        intStack temp;
        if(length() + other.length() > MAXIMO){printf("Pilha cheia.\n");return;}
        while(!empty()){pop(&valor);}
        while(!primeira.empty() || !other.empty()){
            if(!primeira.empty()){primeira.pop(&valor);temp.push(valor);}
            if(!other.empty()){other.pop(&valor);temp.push(valor);}
        }
        while(!temp.empty()){temp.pop(&valor);push(valor);}
    }
    // extra 01 - menor valor sem alterar pilha
    int least(){
        int valor = 0,menor = 0;
        intStack temp;
        if(empty()){printf("Pilha vazia.\n");return 0;}
        pop(&menor);temp.push(menor);
        while(!empty()){
            pop(&valor);temp.push(valor);
            if(valor < menor){menor = valor;}
        }
        while(!temp.empty()){temp.pop(&valor);push(valor);}
        return menor;
    }
    // extra 02 - media sem alterar pilha
    double average(){
        int valor = 0,soma = 0,n = length();
        intStack temp;
        if(empty()){printf("Pilha vazia.\n");return 0.0;}
        while(!empty()){pop(&valor);temp.push(valor);soma += valor;}
        while(!temp.empty()){temp.pop(&valor);push(valor);}
        return (double)soma/n;
    }
};
#endif
