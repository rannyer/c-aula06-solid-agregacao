#include <iostream>
#include <string>

class Motor{
    public:
    int potenciaEmCv ;
    std::string tipoDeCombustivel ;
    Motor(int potencia, std::string combustivel) {
        potenciaEmCv = potencia;
        tipoDeCombustivel = combustivel;
    }
    Motor(){}
};

class Carro {
    public:
    std::string modelo;
    std::string cor;
    Motor motor;

    Carro(std::string m, std::string c, Motor mot) {
        modelo = m;
        cor = c;
        motor = mot;
    }
 
};

int main(){
    
    Motor motor1(150, "Gasolina");
    Carro carro1("Sedan", "Vermelho", motor1);

    std::cout << "Modelo: " << carro1.modelo << std::endl;
    std::cout << "Cor: " << carro1.cor << std::endl;
    std::cout << "Potência do Motor: " << carro1.motor.potenciaEmCv << " CV" << std::endl;
    std::cout << "Tipo de Combustível: " << carro1.motor.tipoDeCombustivel << std::endl;

    return 0;
}