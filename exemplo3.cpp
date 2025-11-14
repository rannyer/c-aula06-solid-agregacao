#include <iostream>
#include <string>
#include <vector>


class ILigavel {
    public:
    virtual void ligar() = 0;
    virtual void desligar() = 0;
    virtual ~ILigavel() {}

    virtual void menu() {
        std::cout << "Menu padrão de máquina ligável." << std::endl;
    }
};

class IScanner{
    public:
    virtual void escanear() = 0;
    virtual ~IScanner() {}
};

class IImprimir{
    public:
    virtual void imprimir() = 0;
    virtual ~IImprimir() {}
};

class MultiFuncional : public ILigavel, public IScanner, public IImprimir {
    public:
    void ligar() override {
        std::cout << "Multifuncional ligada." << std::endl;
    }
    void desligar() override {
        std::cout << "Multifuncional desligada." << std::endl;
    }
    void escanear() override {
        std::cout << "Escaneando documento..." << std::endl;
    }
    void imprimir() override {
        std::cout << "Imprimindo documento..." << std::endl;
    }
    void menu() override {
        std::cout << "Menu específico da multifuncional." << std::endl;
        std::cout << "1. Imprimir" << std::endl;
        std::cout << "2. Escanear" << std::endl;
        std::cout << "3. Configurações" << std::endl;
        int escolha;
        std::cin >> escolha;
        if(escolha == 1){
            imprimir();
        } else if(escolha == 2){
            escanear();
        } else {
            std::cout << "Configurações selecionadas." << std::endl;
        }
    }

};

class Impressora : public ILigavel, public IImprimir {
    public:
    void ligar() override {
        std::cout << "Impressora ligada." << std::endl;
    }
    void desligar() override {
        std::cout << "Impressora desligada." << std::endl;
    }
    void imprimir() override {
        std::cout << "Imprimindo documento..." << std::endl;
    }
    void menu() override {
        std::cout << "Menu específico da impressora." << std::endl;
        std::cout << "1. Imprimir" << std::endl;
        std::cout << "2. Configurações" << std::endl;
        int escolha;
        std::cin >> escolha;
        if(escolha == 1){
            imprimir();
        } else {
            std::cout << "Configurações selecionadas." << std::endl;
        }
    }    
};

int main() {
    MultiFuncional mf;
    MultiFuncional mf2;
    MultiFuncional mf3;
    

    Impressora imp1;
    Impressora imp2;
   
    std::vector<ILigavel*> maquinas = { &mf, &imp1, &mf2, &imp2, &mf3 };

    for (ILigavel* maquina : maquinas) {
        maquina->ligar();
    }
    while(true){
        std::cout << "Qual maquina você quer mexer?" << std::endl;
        int escolha;
        std::cin >> escolha;
        maquinas[escolha]->menu();
    }
  



    return 0;
}