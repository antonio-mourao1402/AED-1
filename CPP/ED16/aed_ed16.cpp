// Estudo Dirigido 16 - AED1
// Antonio Alves Mourao Neto

#include <stdio.h>
#include <exception>
#include "estruturas.hpp"

// exercicio 01 - colocar na pilha
void method_01(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int valorNovo = 0;

    printf("Determine a quantidade de valores da pilha: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a pilha: ");
        scanf("%d", &valor);
        pilha.push(valor);
    }

    printf("Determine um valor para inserir: ");
    scanf("%d", &valorNovo);

    pilha.push(valorNovo);
    pilha.print();
}
// exercicio 02 - remover da pilha
void method_02(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da pilha: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a pilha: ");
        scanf("%d", &valor);
        pilha.push(valor);
    }

    pilha.pop();
    pilha.print();
}
// exercicio 03 - duplicar topo
void method_03(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da pilha: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a pilha: ");
        scanf("%d", &valor);
        pilha.push(valor);
    }

    pilha.dup();
    pilha.print();
}
// exercicio 04 - trocar topo
void method_04(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da pilha: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a pilha: ");
        scanf("%d", &valor);
        pilha.push(valor);
    }

    pilha.swap();
    pilha.print();
}
// exercicio 05 - inverter pilha
void method_05(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da pilha: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a pilha: ");
        scanf("%d", &valor);
        pilha.push(valor);
    }

    pilha.invert();
    pilha.print();
}
// exercicio 06 - inserir na fila
void method_06(void){
    intQueue fila;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int valorNovo = 0;

    printf("Determine a quantidade de valores da fila: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a fila: ");
        scanf("%d", &valor);
        fila.push(valor);
    }

    printf("Determine um valor para inserir: ");
    scanf("%d", &valorNovo);

    fila.push(valorNovo);
    fila.print();
}
// exercicio 07 - remover da fila
void method_07(void){
    intQueue fila;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da fila: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a fila: ");
        scanf("%d", &valor);
        fila.push(valor);
    }

    fila.pop();
    fila.print();
}
// exercicio 08 - comparar filas
void method_08(void){
    intQueue fila;
    intQueue outra;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int quantidade2 = 0;
    int resultado = 0;

    printf("Determine a quantidade de valores da fila: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a fila: ");
        scanf("%d", &valor);
        fila.push(valor);
    }

    printf("Determine a quantidade de valores da segunda fila: ");
    scanf("%d", &quantidade2);

    if(quantidade2 < 0 || quantidade2 > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade2; posicao = posicao + 1){
        printf("Determine um valor para a segunda fila: ");
        scanf("%d", &valor);
        outra.push(valor);
    }

    resultado = fila.compare(&outra);
    printf("Comparacao = %d\n", resultado);
}
// exercicio 09 - juntar filas
void method_09(void){
    intQueue fila;
    intQueue outra;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int quantidade2 = 0;

    printf("Determine a quantidade de valores da fila: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a fila: ");
        scanf("%d", &valor);
        fila.push(valor);
    }

    printf("Determine a quantidade de valores da segunda fila: ");
    scanf("%d", &quantidade2);

    if(quantidade2 < 0 || quantidade2 > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade2; posicao = posicao + 1){
        printf("Determine um valor para a segunda fila: ");
        scanf("%d", &valor);
        outra.push(valor);
    }

    fila.join(&outra);
    fila.print();
}
// exercicio 10 - procurar elemento
void method_10(void){
    intQueue fila;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int procurado = 0;
    int resultado = 0;

    printf("Determine a quantidade de valores da fila: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a fila: ");
        scanf("%d", &valor);
        fila.push(valor);
    }

    printf("Determine um valor para procurar: ");
    scanf("%d", &procurado);
    resultado = fila.search(procurado);
    printf("Encontrado = %d\n", resultado);
}
// extra 01 - mesclar em ordem crescente
void method_E1(void){
    intQueue fila;
    intQueue outra;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int quantidade2 = 0;
    ref_intQueue resultado = nullptr;

    printf("Determine a quantidade de valores da fila: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a fila: ");
        scanf("%d", &valor);
        fila.push(valor);
    }

    printf("Determine a quantidade de valores da segunda fila: ");
    scanf("%d", &quantidade2);

    if(quantidade2 < 0 || quantidade2 > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade2; posicao = posicao + 1){
        printf("Determine um valor para a segunda fila: ");
        scanf("%d", &valor);
        outra.push(valor);
    }

    resultado = fila.mergeUp(&outra);
    resultado->print();
    delete resultado;
}
// extra 02 - mesclar em ordem decrescente
void method_E2(void){
    intQueue fila;
    intQueue outra;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int quantidade2 = 0;
    ref_intQueue resultado = nullptr;

    printf("Determine a quantidade de valores da fila: ");
    scanf("%d", &quantidade);

    if(quantidade < 0 || quantidade > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade; posicao = posicao + 1){
        printf("Determine um valor para a fila: ");
        scanf("%d", &valor);
        fila.push(valor);
    }

    printf("Determine a quantidade de valores da segunda fila: ");
    scanf("%d", &quantidade2);

    if(quantidade2 < 0 || quantidade2 > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade2; posicao = posicao + 1){
        printf("Determine um valor para a segunda fila: ");
        scanf("%d", &valor);
        outra.push(valor);
    }

    resultado = fila.mergeDown(&outra);
    resultado->print();
    delete resultado;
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

        try{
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
        catch(const std::exception &erro){
            printf("ERRO: %s\n", erro.what());
        }
    }
    while(opcao != 0);

    return 0;
}
