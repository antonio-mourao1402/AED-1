#ifndef MYSTRING_HPP
#define MYSTRING_HPP
#include <string>
#include <climits>
#include "Erro.hpp"

// classe de string com operacoes adicionais
class MyString : public std::string, public Erro {
public:
    MyString(std::string texto = "") : std::string(texto){}
    // exercicio 01 - converter inteiro com sinal
    int getInt(){
        int posicao = 0,sinal = 1;
        long long valor = 0;
        if(this->empty()){setErro(1);return -1;}
        if((*this)[0] == '-' || (*this)[0] == '+'){
            if((*this)[0] == '-'){sinal = -1;}
            posicao++;
        }
        if(posicao == (int)this->length()){setErro(1);return -1;}
        for(int i = posicao; i < (int)this->length(); i++){
            if((*this)[i] < '0' || (*this)[i] > '9'){setErro(1);return -1;}
            valor = valor*10 + ((*this)[i]-'0');
            if(valor > (sinal < 0 ? (long long)INT_MAX+1 : INT_MAX)){
                setErro(1);return -1;
            }
        }
        setErro(0);return (int)(sinal*valor);
    }
    // exercicio 02 - converter numero real com sinal
    double getDouble(){
        int posicao = 0,sinal = 1,casas = 0;
        bool digito = false,ponto = false;
        double valor = 0.0,divisor = 1.0;
        if(this->empty()){setErro(2);return 0.0;}
        if((*this)[0] == '-' || (*this)[0] == '+'){
            if((*this)[0] == '-'){sinal = -1;}
            posicao++;
        }
        for(int i = posicao; i < (int)this->length(); i++){
            char letra = (*this)[i];
            if(letra == '.' && !ponto){ponto = true;}
            else if(letra >= '0' && letra <= '9'){
                digito = true;
                if(!ponto){valor = valor*10.0 + (letra-'0');}
                else{divisor = divisor*10.0;valor = valor + (letra-'0')/divisor;casas++;}
            }
            else{setErro(2);return 0.0;}
        }
        if(!digito){setErro(2);return 0.0;}
        (void)casas;setErro(0);return sinal*valor;
    }
    // exercicio 03 - converter logico
    bool getBoolean(){
        if(*this == "true" || *this == "T" || *this == "1"){setErro(0);return true;}
        if(*this == "false" || *this == "F" || *this == "0"){setErro(0);return false;}
        setErro(3);return false;
    }
    // exercicio 04 - verificar subtexto manualmente
    bool contains(std::string subtexto) const{
        if(subtexto.length() == 0){return true;}
        for(int i = 0; i + (int)subtexto.length() <= (int)this->length(); i++){
            int j = 0;
            while(j < (int)subtexto.length() && (*this)[i+j] == subtexto[j]){j++;}
            if(j == (int)subtexto.length()){return true;}
        }
        return false;
    }
    // exercicio 05 - converter para maiusculas
    std::string toUpperCase() const{
        std::string resultado = *this;
        for(int i = 0; i < (int)resultado.length(); i++){
            if(resultado[i] >= 'a' && resultado[i] <= 'z'){resultado[i] = resultado[i]-'a'+'A';}
        }
        return resultado;
    }
    // exercicio 06 - converter para minusculas
    std::string toLowerCase() const{
        std::string resultado = *this;
        for(int i = 0; i < (int)resultado.length(); i++){
            if(resultado[i] >= 'A' && resultado[i] <= 'Z'){resultado[i] = resultado[i]-'A'+'a';}
        }
        return resultado;
    }
    // exercicio 07 - substituir caracteres
    std::string replace(char original,char novo) const{
        std::string resultado = *this;
        for(int i = 0; i < (int)resultado.length(); i++){
            if(resultado[i] == original){resultado[i] = novo;}
        }
        return resultado;
    }
    // exercicio 08 - cifra de cesar com deslocamento 3
    std::string encrypt() const{
        std::string resultado = *this;
        for(int i = 0; i < (int)resultado.length(); i++){
            if(resultado[i] >= 'a' && resultado[i] <= 'z'){resultado[i] = 'a'+(resultado[i]-'a'+3)%26;}
            else if(resultado[i] >= 'A' && resultado[i] <= 'Z'){resultado[i] = 'A'+(resultado[i]-'A'+3)%26;}
        }
        return resultado;
    }
    // exercicio 09 - decifrar cesar
    std::string decrypt() const{
        std::string resultado = *this;
        for(int i = 0; i < (int)resultado.length(); i++){
            if(resultado[i] >= 'a' && resultado[i] <= 'z'){resultado[i] = 'a'+(resultado[i]-'a'+23)%26;}
            else if(resultado[i] >= 'A' && resultado[i] <= 'Z'){resultado[i] = 'A'+(resultado[i]-'A'+23)%26;}
        }
        return resultado;
    }
    // exercicio 10 - separar palavras por espacos em branco
    int split(std::string sequencia[]) const{
        int quantidade = 0,posicao = 0;
        while(posicao < (int)this->length() && quantidade < 100){
            while(posicao < (int)this->length() && ((*this)[posicao]==' ' || (*this)[posicao]=='\t' || (*this)[posicao]=='\n')){posicao++;}
            if(posicao < (int)this->length() && quantidade < 100){
                std::string palavra = "";
                while(posicao < (int)this->length() && (*this)[posicao]!=' ' && (*this)[posicao]!='\t' && (*this)[posicao]!='\n'){
                    palavra = palavra + (*this)[posicao];posicao++;
                }
                sequencia[quantidade] = palavra;quantidade++;
            }
        }
        return quantidade;
    }
    // extra 01 - outro separador
    int splitChar(std::string sequencia[],char separador) const{
        int quantidade = 0;std::string palavra = "";
        for(int i = 0; i < (int)this->length() && quantidade < 100; i++){
            if((*this)[i] == separador){
                if(palavra != ""){sequencia[quantidade++] = palavra;palavra = "";}
            }
            else{palavra = palavra + (*this)[i];}
        }
        if(palavra != "" && quantidade < 100){sequencia[quantidade++] = palavra;}
        return quantidade;
    }
    // extra 02 - inverter texto
    std::string inverter() const{
        std::string resultado = "";
        for(int i = (int)this->length()-1; i >= 0; i--){resultado = resultado + (*this)[i];}
        return resultado;
    }
};
#endif
