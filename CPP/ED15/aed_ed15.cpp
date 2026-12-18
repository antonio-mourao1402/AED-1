// Estudo Dirigido 15 - AED1
// Antonio Alves Mourao Neto

#include <stdio.h>
#include "intStack.hpp"

// exercicio 01 - tamanho da pilha
void method_01(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int resultado = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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

    resultado = pilha.length();
    pilha.print();
    printf("Tamanho = %d\n", resultado);
}
// exercicio 02 - duplicar topo
void method_02(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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
// exercicio 03 - trocar topo
void method_03(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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
// exercicio 04 - inverter pilha
void method_04(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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
// exercicio 05 - procurar valor
void method_05(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int procurado = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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

    printf("Determine o valor procurado: ");
    scanf("%d", &procurado);
    pilha.search(procurado);
    pilha.print();
}
// exercicio 06 - metade do valor de fundo
void method_06(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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

    pilha.halfBottom();
    pilha.print();
}
// exercicio 07 - retirar valor central
void method_07(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int removido = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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

    removido = pilha.removeMid();
    printf("Valor removido = %d\n", removido);
    pilha.print();
}
// exercicio 08 - comparar pilhas
void method_08(void){
    intStack pilha;
    intStack outra;
    int quantidade2 = 0;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int resultado = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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

    printf("Determine a quantidade da segunda pilha (0 a 100): ");
    scanf("%d", &quantidade2);

    if(quantidade2 < 0 || quantidade2 > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade2; posicao = posicao + 1){
        printf("Determine um valor da segunda pilha: ");
        scanf("%d", &valor);
        outra.push(valor);
    }

    resultado = pilha.compare(outra);
    printf("Comparacao = %d\n", resultado);
}
// exercicio 09 - juntar duas pilhas
void method_09(void){
    intStack pilha;
    intStack outra;
    int quantidade2 = 0;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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

    printf("Determine a quantidade da segunda pilha (0 a 100): ");
    scanf("%d", &quantidade2);

    if(quantidade2 < 0 || quantidade2 > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade2; posicao = posicao + 1){
        printf("Determine um valor da segunda pilha: ");
        scanf("%d", &valor);
        outra.push(valor);
    }

    pilha.join(outra);
    pilha.print();
}
// exercicio 10 - intercalar pilhas
void method_10(void){
    intStack pilha;
    intStack outra;
    int quantidade2 = 0;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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

    printf("Determine a quantidade da segunda pilha (0 a 100): ");
    scanf("%d", &quantidade2);

    if(quantidade2 < 0 || quantidade2 > 100){
        printf("Quantidade invalida.\n");
        return;
    }

    for(posicao = 0; posicao < quantidade2; posicao = posicao + 1){
        printf("Determine um valor da segunda pilha: ");
        scanf("%d", &valor);
        outra.push(valor);
    }

    pilha.merge(outra);
    pilha.print();
}
// extra 01 - menor elemento
void method_E1(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    int menor = 0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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

    menor = pilha.least();
    printf("Menor = %d\n", menor);
    pilha.print();
}
// extra 02 - media
void method_E2(void){
    intStack pilha;
    int quantidade = 0;
    int valor = 0;
    int posicao = 0;
    double media = 0.0;

    printf("Determine a quantidade de valores da pilha (0 a 100): ");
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

    media = pilha.average();
    printf("Media = %lf\n", media);
    pilha.print();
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
