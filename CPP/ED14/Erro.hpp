#ifndef ERRO_HPP
#define ERRO_HPP
#include <string>
// classe para guardar codigo de erro
class Erro {
private:
    int erro;
protected:
    void setErro(int codigo){erro = codigo;}
public:
    Erro(){erro = 0;}
    virtual ~Erro(){}
    int getErro() const{return erro;}
    bool hasError() const{return erro != 0;}
    virtual std::string getErroMsg() const{
        if(erro == 0){return "Nao ha erro.";}
        return "Valor invalido.";
    }
};
#endif
