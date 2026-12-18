#ifndef ESTRUTURAS_HPP
#define ESTRUTURAS_HPP
#include <cstdio>
#include <stdexcept>

// classe base para os erros das estruturas
class Erro {
protected:
    int codigo;
public:
    Erro(){codigo = 0;}
    virtual ~Erro(){}
    int getErro() const{return codigo;}
};

// celula de dados para pilhas e filas
struct Celula {
    int valor;
    Celula *proximo;
    Celula(int numero,Celula *seguinte = nullptr){valor = numero;proximo = seguinte;}
};
class intStack;
class intQueue;
using ref_intStack = intStack*;
using ref_intQueue = intQueue*;

// pilha LIFO com celulas ligadas por ponteiros
class intStack : public Erro {
private:
    Celula *topo;
    int quantidade;
public:
    intStack(){topo = nullptr;quantidade = 0;}
    ~intStack(){while(topo != nullptr){Celula *temp = topo;topo = topo->proximo;delete temp;}}
    int length() const{return quantidade;}
    bool empty() const{return topo == nullptr;}
    int top() const{
        if(empty()){throw std::runtime_error("Pilha vazia.");}
        return topo->valor;
    }
    // 1601 - inserir elemento
    ref_intStack push(int value){
        topo = new Celula(value,topo);
        quantidade++;return this;
    }
    // 1602 - retirar elemento
    ref_intStack pop(){
        if(empty()){throw std::runtime_error("Pilha vazia.");}
        Celula *anterior = topo;
        topo = topo->proximo;delete anterior;quantidade--;
        return this;
    }
    // 1603 - duplicar topo
    ref_intStack dup(){
        if(empty()){throw std::runtime_error("Pilha vazia.");}
        return push(top());
    }
    // 1604 - trocar dois elementos do topo
    ref_intStack swap(){
        if(length() < 2){throw std::runtime_error("Quantidade insuficiente.");}
        int primeiro = top();pop();
        int segundo = top();pop();
        push(primeiro);push(segundo);return this;
    }
    // 1605 - inverter pilha
    ref_intStack invert(){
        if(length() < 2){throw std::runtime_error("Quantidade insuficiente.");}
        intStack temp1,temp2;
        while(!empty()){int valor = top();pop();temp1.push(valor);}
        while(!temp1.empty()){int valor = temp1.top();temp1.pop();temp2.push(valor);}
        while(!temp2.empty()){int valor = temp2.top();temp2.pop();push(valor);}
        return this;
    }
    void print() const{
        Celula *atual = topo;
        printf("Pilha do topo para o fundo: ");
        while(atual != nullptr){printf("%d ",atual->valor);atual = atual->proximo;}
        printf("\n");
    }
};

// fila FIFO com celulas ligadas por ponteiros
class intQueue : public Erro {
private:
    Celula *inicio;
    Celula *fim;
    int quantidade;

    // auxiliar para inserir valor em ordem crescente ou decrescente, sem repetir
    void inserirOrdenado(int valor,bool crescente){
        Celula *anterior = nullptr;
        Celula *atual = inicio;
        while(atual != nullptr && atual->valor != valor &&
              (crescente ? atual->valor < valor : atual->valor > valor)){
            anterior = atual;atual = atual->proximo;
        }
        if(atual != nullptr && atual->valor == valor){return;}
        Celula *nova = new Celula(valor,atual);
        if(anterior == nullptr){inicio = nova;}
        else{anterior->proximo = nova;}
        if(atual == nullptr){fim = nova;}
        quantidade++;
    }
public:
    intQueue(){inicio = nullptr;fim = nullptr;quantidade = 0;}
    intQueue(const intQueue &outra):intQueue(){
        Celula *atual = outra.inicio;
        while(atual != nullptr){push(atual->valor);atual = atual->proximo;}
    }
    intQueue& operator=(const intQueue &outra){
        if(this != &outra){
            while(!empty()){pop();}
            Celula *atual = outra.inicio;
            while(atual != nullptr){push(atual->valor);atual = atual->proximo;}
        }
        return *this;
    }
    ~intQueue(){while(inicio != nullptr){Celula *temp = inicio;inicio = inicio->proximo;delete temp;}}
    int length() const{return quantidade;}
    bool empty() const{return inicio == nullptr;}
    int front() const{
        if(empty()){throw std::runtime_error("Fila vazia.");}
        return inicio->valor;
    }
    // 1606 - colocar no fim
    ref_intQueue push(int value){
        Celula *nova = new Celula(value);
        if(empty()){inicio = nova;fim = nova;}
        else{fim->proximo = nova;fim = nova;}
        quantidade++;return this;
    }
    // 1607 - remover do inicio
    ref_intQueue pop(){
        if(empty()){throw std::runtime_error("Fila vazia.");}
        Celula *antigo = inicio;
        inicio = inicio->proximo;delete antigo;quantidade--;
        if(inicio == nullptr){fim = nullptr;}
        return this;
    }
    // 1608 - comparar filas (numero negativo, zero ou positivo)
    int compare(ref_intQueue other) const{
        if(other == nullptr){throw std::runtime_error("Fila inexistente.");}
        Celula *a = inicio,*b = other->inicio;
        while(a != nullptr && b != nullptr && a->valor == b->valor){a = a->proximo;b = b->proximo;}
        if(a != nullptr && b != nullptr){return a->valor < b->valor ? -1 : 1;}
        if(a != nullptr){return 1;}
        if(b != nullptr){return -1;}
        return 0;
    }
    // 1609 - acrescentar segunda fila ao fim
    ref_intQueue join(ref_intQueue other){
        if(other == nullptr){throw std::runtime_error("Fila inexistente.");}
        intQueue copia(*other);
        Celula *atual = copia.inicio;
        while(atual != nullptr){push(atual->valor);atual = atual->proximo;}
        return this;
    }
    // 1610 - procurar valor na fila
    int search(int value) const{
        Celula *atual = inicio;
        while(atual != nullptr && atual->valor != value){atual = atual->proximo;}
        return atual != nullptr ? 1 : 0;
    }
    // extra 01 - unir de forma crescente sem valores repetidos
    ref_intQueue mergeUp(ref_intQueue other) const{
        if(other == nullptr){throw std::runtime_error("Fila inexistente.");}
        ref_intQueue resultado = new intQueue();
        Celula *atual = inicio;
        while(atual != nullptr){resultado->inserirOrdenado(atual->valor,true);atual = atual->proximo;}
        atual = other->inicio;
        while(atual != nullptr){resultado->inserirOrdenado(atual->valor,true);atual = atual->proximo;}
        return resultado;
    }
    // extra 02 - unir de forma decrescente sem valores repetidos
    ref_intQueue mergeDown(ref_intQueue other) const{
        if(other == nullptr){throw std::runtime_error("Fila inexistente.");}
        ref_intQueue resultado = new intQueue();
        Celula *atual = inicio;
        while(atual != nullptr){resultado->inserirOrdenado(atual->valor,false);atual = atual->proximo;}
        atual = other->inicio;
        while(atual != nullptr){resultado->inserirOrdenado(atual->valor,false);atual = atual->proximo;}
        return resultado;
    }
    void print() const{
        Celula *atual = inicio;
        printf("Fila do inicio para o fim: ");
        while(atual != nullptr){printf("%d ",atual->valor);atual = atual->proximo;}
        printf("\n");
    }
};
#endif
