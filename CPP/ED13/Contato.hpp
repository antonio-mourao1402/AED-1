#ifndef CONTATO_HPP
#define CONTATO_HPP
#include <iostream>
#include <string>
#include <fstream>
#include <limits>
#include "Erro.hpp"

// classe contato para armazenar nome e telefones
class Contato : public Erro {
private:
    std::string nome;
    std::string telefones[10];
    int quantidade;

    // 1313 - verificar digitos e hifen
    bool isValidPhone(std::string telefone) const{
        if(telefone.length() == 0){return false;}
        bool temNumero = false;
        for(int i = 0; i < (int)telefone.length(); i++){
            char letra = telefone[i];
            if(letra >= '0' && letra <= '9'){temNumero = true;}
            else if(letra != '-'){return false;}
        }
        return temNumero;
    }
public:
    Contato(){nome = "";quantidade = 0;}
    Contato(std::string nome1,std::string telefone1,std::string telefone2 = ""){
        nome = nome1;quantidade = 0;
        if(isValidPhone(telefone1)){telefones[quantidade++] = telefone1;}
        if(telefone2 != "" && isValidPhone(telefone2)){telefones[quantidade++] = telefone2;}
    }
    std::string getName() const{return nome;}
    std::string getPhone(int posicao) const{
        if(posicao >= 0 && posicao < quantidade){return telefones[posicao];}
        return "";
    }
    // 1311 - ler nome
    void readName(std::string mensagem){
        std::string texto;
        std::cout << mensagem;
        std::getline(std::cin >> std::ws,texto);
        if(texto != ""){nome = texto;setErro(0);}
        else{setErro(1);std::cout << "Nome invalido.\n";}
    }
    // 1312 - ler primeiro telefone
    void readPhone(std::string mensagem){
        std::string texto;
        std::cout << mensagem;
        std::getline(std::cin >> std::ws,texto);
        if(isValidPhone(texto)){
            if(quantidade == 0){quantidade = 1;}
            telefones[0] = texto;setErro(0);
        }
        else{setErro(2);std::cout << "Telefone invalido.\n";}
    }
    bool setName(std::string texto){
        if(texto == ""){setErro(1);return false;}
        nome = texto;setErro(0);return true;
    }
    bool setPhone(std::string texto){
        if(!isValidPhone(texto)){setErro(2);return false;}
        if(quantidade == 0){quantidade = 1;}
        telefones[0] = texto;setErro(0);return true;
    }
    // 1314 - ler arquivo de contato
    bool readFromFile(std::string nomeArquivo){
        std::ifstream arquivo(nomeArquivo.c_str());
        int quantidadeLida = 0;
        std::string nomeLido, telefoneLido;
        if(!arquivo){setErro(3);return false;}
        if(!(arquivo >> quantidadeLida) || quantidadeLida < 0 || quantidadeLida > 10){setErro(3);return false;}
        arquivo.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
        if(!std::getline(arquivo,nomeLido) || nomeLido == ""){setErro(3);return false;}
        std::string novos[10];
        for(int i = 0; i < quantidadeLida; i++){
            if(!std::getline(arquivo,telefoneLido) || !isValidPhone(telefoneLido)){setErro(3);return false;}
            novos[i] = telefoneLido;
        }
        nome = nomeLido;quantidade = quantidadeLida;
        for(int i = 0; i < quantidade; i++){telefones[i] = novos[i];}
        setErro(0);return true;
    }
    // 1315 - gravar quantidade e dados
    bool writeToFile(std::string nomeArquivo) const{
        std::ofstream arquivo(nomeArquivo.c_str());
        if(!arquivo){return false;}
        arquivo << quantidade << '\n' << nome << '\n';
        for(int i = 0; i < quantidade; i++){arquivo << telefones[i] << '\n';}
        return true;
    }
    // 1317 - quantidade de telefones
    int phones() const{return quantidade;}
    // 1318 - adicionar o segundo telefone com confirmacao
    bool setPhone2a(std::string telefone){
        if(!isValidPhone(telefone)){setErro(2);return false;}
        if(quantidade == 0){setErro(4);return false;}
        if(quantidade == 1){
            char opcao = 'n';
            std::cout << "Adicionar segundo telefone? (s/n): ";std::cin >> opcao;
            if(opcao != 's' && opcao != 'S'){return false;}
            telefones[1] = telefone;quantidade = 2;setErro(0);return true;
        }
        telefones[1] = telefone;setErro(0);return true;
    }
    // 1319 - alterar segundo telefone existente
    bool setPhone2b(std::string telefone){
        if(quantidade < 2){setErro(4);return false;}
        if(!isValidPhone(telefone)){setErro(2);return false;}
        telefones[1] = telefone;setErro(0);return true;
    }
    // 1320 - remover o segundo telefone
    bool setPhone2c(std::string telefone){
        if(quantidade < 2 || telefone != ""){setErro(4);return false;}
        for(int i = 1; i + 1 < quantidade; i++){telefones[i] = telefones[i+1];}
        quantidade--;setErro(0);return true;
    }
    // 13E1 - armazenar ate dez telefones
    bool addPhone(std::string telefone){
        if(quantidade >= 10 || !isValidPhone(telefone)){setErro(5);return false;}
        telefones[quantidade] = telefone;quantidade++;setErro(0);return true;
    }
    void print() const{
        std::cout << "Nome: " << nome << "\n";
        for(int i = 0; i < quantidade; i++){std::cout << "Telefone " << i+1 << ": " << telefones[i] << "\n";}
    }
};
// 13E2 - classe derivada para guardar dois enderecos
class ContatoEndereco : public Contato {
private:
    std::string residencial;
    std::string profissional;
public:
    void setResidencial(std::string valor){residencial = valor;}
    void setProfissional(std::string valor){profissional = valor;}
    void printEndereco() const{
        print();std::cout << "Residencial: " << residencial << "\n";
        std::cout << "Profissional: " << profissional << "\n";
    }
};
#endif
