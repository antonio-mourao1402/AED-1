// Estudo Dirigido 14 - AED1
// Antonio Alves Mourao Neto

#include <stdio.h>
#include <iostream>
#include <string>
#include "MyString.hpp"

// exercicio 01 - converter para inteiro
void method_01(void){
    MyString texto;
    std::string sequencia = "";
    int numero = 0;

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    numero = texto.getInt();
    printf("Numero = %d\n", numero);
    if(texto.hasError()){
        printf("Texto invalido.\n");
    }
}
// exercicio 02 - converter para real
void method_02(void){
    MyString texto;
    std::string sequencia = "";
    double numero = 0.0;

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    numero = texto.getDouble();
    printf("Numero = %lf\n", numero);
    if(texto.hasError()){
        printf("Texto invalido.\n");
    }
}
// exercicio 03 - converter para booleano
void method_03(void){
    MyString texto;
    std::string sequencia = "";
    bool resultado = false;

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    resultado = texto.getBoolean();
    if(texto.hasError()){
        printf("Valor logico invalido.\n");
    }
    else{
        printf("Resultado = %s\n", resultado ? "true" : "false");
    }
}
// exercicio 04 - procurar subtexto
void method_04(void){
    MyString texto;
    std::string sequencia = "";
    std::string subtexto = "";
    bool encontrou = false;

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    std::cout << "Determine um subtexto: ";
    std::getline(std::cin >> std::ws, subtexto);
    encontrou = texto.contains(subtexto);
    printf("Encontrado = %s\n", encontrou ? "SIM" : "NAO");
}
// exercicio 05 - letras maiusculas
void method_05(void){
    MyString texto;
    std::string sequencia = "";
    std::string resultado = "";

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    resultado = texto.toUpperCase();
    std::cout << "Maiusculas = " << resultado << "\n";
}
// exercicio 06 - letras minusculas
void method_06(void){
    MyString texto;
    std::string sequencia = "";
    std::string resultado = "";

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    resultado = texto.toLowerCase();
    std::cout << "Minusculas = " << resultado << "\n";
}
// exercicio 07 - trocar caracteres
void method_07(void){
    MyString texto;
    std::string sequencia = "";
    char original = ' ';
    char novo = ' ';
    std::string resultado = "";

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    printf("Determine um caractere original: ");
    scanf(" %c", &original);
    printf("Determine o novo caractere: ");
    scanf(" %c", &novo);
    resultado = texto.replace(original, novo);
    std::cout << "Resultado = " << resultado << "\n";
}
// exercicio 08 - cifra de cesar
void method_08(void){
    MyString texto;
    std::string sequencia = "";
    std::string resultado = "";

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    resultado = texto.encrypt();
    std::cout << "Codificado = " << resultado << "\n";
}
// exercicio 09 - decifrar cesar
void method_09(void){
    MyString texto;
    std::string sequencia = "";
    std::string resultado = "";

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    resultado = texto.decrypt();
    std::cout << "Decodificado = " << resultado << "\n";
}
// exercicio 10 - separar palavras
void method_10(void){
    MyString texto;
    std::string sequencia = "";
    std::string palavras[100];
    int quantidade = 0;
    int posicao = 0;

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    quantidade = texto.split(palavras);
    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        std::cout << posicao << ": " << palavras[posicao] << "\n";
    }
    printf("Quantidade = %d\n", quantidade);
}
// extra 01 - separar por outro delimitador
void method_E1(void){
    MyString texto;
    std::string sequencia = "";
    std::string palavras[100];
    char separador = ',';
    int quantidade = 0;
    int posicao = 0;

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    printf("Determine o separador: ");
    scanf(" %c", &separador);
    quantidade = texto.splitChar(palavras, separador);
    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        std::cout << posicao << ": " << palavras[posicao] << "\n";
    }
}
// extra 02 - inverter caracteres
void method_E2(void){
    MyString texto;
    std::string sequencia = "";
    std::string resultado = "";

    std::cout << "Determine uma sequencia: ";
    std::getline(std::cin >> std::ws, sequencia);
    texto = MyString(sequencia);

    resultado = texto.inverter();
    std::cout << "Invertido = " << resultado << "\n";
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
