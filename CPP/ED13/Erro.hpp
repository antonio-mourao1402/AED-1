#ifndef ERRO_HPP
#define ERRO_HPP
// classe para tratar situacoes de erro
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
};
#endif
