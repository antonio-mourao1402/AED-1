// aed_ed01 - Antonio Alves Mourao Neto - 912380

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define PI 3.14159265359


void method_01 (void){
    int numero = 0;
    double resultado = 0.0;

    printf("Digite um valor que represente o lado de um quadrado:\n");
    scanf("%d", &numero);

    resultado = (numero / 2.0) * (numero / 2.0);

    printf("Valor da area de um quadrado semelhante: %lf\n", resultado);getchar();
}

void method_02 (void){
    int numero = 0;
    int resultado = 0;
    int perimetro = 0;

    printf("Digite um valor que represente o lado de um quadrado:\n");
    scanf("%d", &numero);

    resultado = (4 * numero) * (4 * numero);
    perimetro = 4 * (4 * numero);

    printf("Valor da area de um quadrado semelhante: %d\n", resultado);
    printf("Valor do perimetro de um quadrado semelhante: %d\n", perimetro);getchar();
}

void method_03 (void){
    int altura = 0;
    int larg = 0;
    int area = 0;

    printf("Digite um valor para determinar a altura de um retangulo:\n");
    scanf("%d", &altura);
    printf("Digite um valor para determinar a largura de um retangulo:\n");
    scanf("%d", &larg);

    area = (altura + 1) * (larg + 2);

    printf("Valor da area de um retangulo semelhante: %d\n", area);getchar();
}

void method_04 (void){
    int altura = 0;
    int larg = 0;
    double area = 0.0;
    double perimetro = 0.0;

    printf("Digite um valor para determinar a altura de um retangulo:\n");
    scanf("%d", &altura);
    printf("Digite um valor para determinar a largura de um retangulo:\n");
    scanf("%d", &larg);

    area = (altura / 5.0) * (larg / 5.0);
    perimetro = 2.0 * (altura / 5.0) + 2.0 * (larg / 5.0);

    printf("Valor da area de um retangulo semelhante: %lf\n", area);
    printf("Valor do perimetro de um retangulo semelhante: %lf\n", perimetro);getchar();
}

void method_05 (void){
    double base = 0.0;
    double altura = 0.0;
    double area = 0.0;

    printf("Determine o valor da base de um triangulo:\n");
    scanf("%lf", &base);
    printf("Determine o valor da altura de um triangulo:\n");
    scanf("%lf", &altura);

    area = base * (altura / 3.0) / 2.0;

    printf("Valor da area de um triangulo semelhante: %lf\n", area);getchar();
}

void method_06 (void){
    double lado = 0.0;
    double perimetro = 0.0;
    double area = 0.0;
    double altura = 0.0;
    double novolado = 0.0;

    printf("Determine o valor do lado de um triangulo equilatero:\n");
    scanf("%lf", &lado);

    novolado = lado * (3.0 / 4.0);
    perimetro = 3.0 * novolado;
    altura = (novolado * sqrt(3.0)) / 2.0;
    area = (novolado * novolado * sqrt(3.0)) / 4.0;

    printf("Valor do perimetro de um triangulo semelhante: %lf\n", perimetro);
    printf("Valor da altura de um triangulo semelhante: %lf\n", altura);
    printf("Valor da area de um triangulo semelhante: %lf\n", area);getchar();
}

void method_07 (void){
    double lado = 0.0;
    double novolado = 0.0;
    double volume = 0.0;

    printf("Determine o valor do lado de um cubo:\n");
    scanf("%lf", &lado);

    novolado = lado * 5.0;
    volume = novolado * novolado * novolado;

    printf("Valor do volume do cubo semelhante: %lf\n", volume);getchar();
}

void method_08 (void){
    double comprimento = 0.0;
    double largura = 0.0;
    double altura = 0.0;
    double volume = 0.0;

    printf("Determine o comprimento do paralelepipedo:\n");
    scanf("%lf", &comprimento);
    printf("Determine a largura do paralelepipedo:\n");
    scanf("%lf", &largura);
    printf("Determine a altura do paralelepipedo:\n");
    scanf("%lf", &altura);

    volume = (comprimento / 6.0) * (largura / 6.0) * (altura / 6.0);

    printf("Valor do volume do paralelepipedo semelhante: %lf\n", volume);getchar();
}

void method_09 (void){
    double raio = 0.0;
    double novoraio = 0.0;
    double area = 0.0;

    printf("Determine o valor do raio de um circulo:\n");
    scanf("%lf", &raio);

    novoraio = 3.0 * raio;
    area = (PI * pow(novoraio, 2)) / 2.0;

    printf("Valor da area de um semicirculo semelhante: %lf\n ", area);getchar();
}

void method_010 (void){
    double raio = 0.0;
    double novoraio = 0.0;
    double volume = 0.0;

    printf("Determine o valor do raio de uma esfera:\n");
    scanf("%lf", &raio);

    novoraio =  4.0/7.0 * raio;
    volume = (4.0 / 3.0) * PI * pow(novoraio, 3);
    
    printf("Valor do volume de uma esfera semelhante: %lf\n", volume);getchar();
}

void method_E1 (void){
    double area = 0.0;
    double novaarea = 0.0;
    double raio = 0.0;
    printf("Determine o valor da area de uma circunferencia:\n");
    scanf("%lf", &area);

    novaarea = area / 8.0;
    raio = sqrt(novaarea / PI);

    printf("Valor do raio para um oitavo da area: %lf\n", raio);getchar();  
}

void method_E2 (void){
    double volume = 0.0;
    double novovolume = 0.0;
    double raio = 0.0;
    double area = 0.0;

    printf("Determine o valor do volume de uma esfera:\n");
    scanf("%lf", &volume);

    novovolume = volume / 3.0;
    raio = pow((3.0 * novovolume) / (4.0 * PI), 1.0 / 3.0);
    area = 4.0 * PI * raio * raio;

    printf("Valor do raio da esfera com um terco do volume: %lf\n", raio);
    printf("Valor da area da superficie dessa esfera: %lf\n", area);getchar();
}

int main(){
    int opcao = 0;

    printf("\nOpcoes:\n");
    printf("0  - Terminar\n");
    printf("1  - Metodo 1\n");
    printf("2  - Metodo 2\n");
    printf("3  - Metodo 3\n");
    printf("4  - Metodo 4\n");
    printf("5  - Metodo 5\n");
    printf("6  - Metodo 6\n");
    printf("7  - Metodo 7\n");
    printf("8  - Metodo 8\n");
    printf("9  - Metodo 9\n");
    printf("10 - Metodo 10\n");
    printf("11  - Extra 1\n");
    printf("12  - Extra 2\n");
    printf("\nOpcao = ");
    scanf("%d", &opcao);

    switch (opcao)
    {
        case 0:
            break;
        case 1:
            method_01();
            break;
        case 2:
            method_02();
            break;
        case 3:
            method_03();
            break;
        case 4:
            method_04();
            break;
        case 5:
            method_05();
            break;
        case 6:
            method_06();
            break;
        case 7:
            method_07();
            break;
        case 8:
            method_08();
            break;
        case 9:
            method_09();
            break;
        case 10:
            method_010();
            break;
        case 11:
            method_E1();
            break;
        case 12:
            method_E2();
            break;
        default:
            printf("\nERRO: Opcao invalida.\n");
            break;
    }

    return 0;
}
