// Estudo Dirigido 13 - AED1
// Antonio Alves Mourao Neto

#include <stdio.h>
#include <iostream>
#include <string>
#include "Contato.hpp"

// exercicio 01 - ler e guardar nome
void method_01(void){
    Contato contato;
    contato.readName("Determine um nome: ");
    contato.print();
}
// exercicio 02 - ler telefone
void method_02(void){
    Contato contato;
    contato.readPhone("Determine um telefone: ");
    contato.print();
}
// exercicio 03 - testar formato do telefone
void method_03(void){
    Contato contato;
    contato.readPhone("Digite telefone com numeros e hifen: ");
    printf("Telefone valido = %s\n",contato.hasError()?"NAO":"SIM");
}
// exercicio 04 - ler arquivo
void method_04(void){
    Contato contato;
    std::string nome;
    std::cout << "Nome do arquivo: ";
    std::cin >> nome;
    if(contato.readFromFile(nome)){
        contato.print();
    }
    else{
        printf("Erro na leitura do contato.\n");
    }
}
// exercicio 05 - gravar dados
void method_05(void){
    Contato contato;
    contato.readName("Nome: ");
    contato.readPhone("Telefone: ");
    if(contato.writeToFile("Pessoa1.txt")){
        printf("Gravado em Pessoa1.txt\n");
    }
}
// exercicio 06 - construtor com dois telefones
void method_06(void){
    Contato contato;
    std::string nome = "";
    std::string telefone1 = "";
    std::string telefone2 = "";

    std::cout << "Determine o nome: ";
    std::getline(std::cin >> std::ws, nome);
    std::cout << "Determine o primeiro telefone: ";
    std::getline(std::cin >> std::ws, telefone1);
    std::cout << "Determine o segundo telefone: ";
    std::getline(std::cin >> std::ws, telefone2);

    contato = Contato(nome, telefone1, telefone2);
    contato.print();
}
// exercicio 07 - contar telefones
void method_07(void){
    Contato contato;
    std::string nome = "";
    std::string telefone1 = "";
    std::string telefone2 = "";
    int quantidade = 0;

    std::cout << "Determine o nome: ";
    std::getline(std::cin >> std::ws, nome);
    std::cout << "Determine o primeiro telefone: ";
    std::getline(std::cin >> std::ws, telefone1);
    std::cout << "Determine o segundo telefone: ";
    std::getline(std::cin >> std::ws, telefone2);

    contato = Contato(nome, telefone1, telefone2);
    quantidade = contato.phones();
    printf("Quantidade de telefones = %d\n", quantidade);
}
// exercicio 08 - adicionar segundo telefone
void method_08(void){
    Contato contato;
    std::string nome = "";
    std::string telefone1 = "";
    std::string telefone2 = "";

    std::cout << "Determine o nome: ";
    std::getline(std::cin >> std::ws, nome);
    std::cout << "Determine o primeiro telefone: ";
    std::getline(std::cin >> std::ws, telefone1);
    std::cout << "Determine o segundo telefone: ";
    std::getline(std::cin >> std::ws, telefone2);

    contato = Contato(nome, telefone1);
    if(!contato.setPhone2a(telefone2)){
        printf("Telefone nao adicionado.\n");
    }
    contato.print();
}
// exercicio 09 - alterar segundo telefone
void method_09(void){
    Contato contato;
    std::string nome = "";
    std::string telefone1 = "";
    std::string telefone2 = "";
    std::string novo = "";

    std::cout << "Determine o nome: ";
    std::getline(std::cin >> std::ws, nome);
    std::cout << "Determine o primeiro telefone: ";
    std::getline(std::cin >> std::ws, telefone1);
    std::cout << "Determine o segundo telefone: ";
    std::getline(std::cin >> std::ws, telefone2);
    std::cout << "Determine o novo telefone: ";
    std::getline(std::cin >> std::ws, novo);

    contato = Contato(nome, telefone1, telefone2);
    if(!contato.setPhone2b(novo)){
        printf("Erro ao alterar telefone.\n");
    }
    contato.print();
}
// exercicio 10 - remover segundo telefone
void method_10(void){
    Contato contato;
    std::string nome = "";
    std::string telefone1 = "";
    std::string telefone2 = "";

    std::cout << "Determine o nome: ";
    std::getline(std::cin >> std::ws, nome);
    std::cout << "Determine o primeiro telefone: ";
    std::getline(std::cin >> std::ws, telefone1);
    std::cout << "Determine o segundo telefone: ";
    std::getline(std::cin >> std::ws, telefone2);

    contato = Contato(nome, telefone1, telefone2);
    if(!contato.setPhone2c("")){
        printf("Erro ao remover o segundo telefone.\n");
    }
    contato.print();
}
// extra 01 - ate dez numeros
void method_E1(void){
    Contato contato;
    std::string nome = "";
    std::string telefone = "";
    int quantidade = 0;
    int posicao = 0;

    std::cout << "Determine o nome: ";
    std::getline(std::cin >> std::ws, nome);
    contato.setName(nome);

    printf("Determine a quantidade de telefones (0 a 10): ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 10){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        std::cout << "Determine o telefone " << posicao + 1 << ": ";
        std::getline(std::cin >> std::ws, telefone);
        if(!contato.addPhone(telefone)){
            printf("Telefone invalido.\n");
        }
    }
    contato.print();
    printf("Quantidade = %d\n", contato.phones());
}
// extra 02 - armazenar dois enderecos
void method_E2(void){
    ContatoEndereco contato;
    std::string nome = "";
    std::string telefone = "";
    std::string residencial = "";
    std::string profissional = "";

    std::cout << "Determine o nome: ";
    std::getline(std::cin >> std::ws, nome);
    std::cout << "Determine o telefone: ";
    std::getline(std::cin >> std::ws, telefone);
    std::cout << "Determine o endereco residencial: ";
    std::getline(std::cin >> std::ws, residencial);
    std::cout << "Determine o endereco profissional: ";
    std::getline(std::cin >> std::ws, profissional);

    contato.setName(nome);
    contato.setPhone(telefone);
    contato.setResidencial(residencial);
    contato.setProfissional(profissional);
    contato.printEndereco();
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
