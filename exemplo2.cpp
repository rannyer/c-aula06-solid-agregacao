#include <iostream>
#include <string>
#include <vector>

class Endereco{
    public:
    std::string rua;
    int numero;
    std::string cidade;

    Endereco(std::string r, int n, std::string c) {
        rua = r;
        numero = n;
        cidade = c;
    }
    Endereco(){}

    // std::string toString(){
    //     return rua + ", " + std::to_string(numero) + ", " + cidade;
    // }
    void mostrarDados(){
        std::cout << "Rua: " << rua << ", Numero: " << numero << ", Cidade: " << cidade << std::endl;
    }
    void aplicarPagamento(){
        
    }



};

class Aluno{
    public:
    std::string nome;
    int idade;
    Endereco endereco;


    Aluno(std::string n, int i, Endereco e) {
        nome = n;
        idade = i;
        endereco = e;
    }
    void mostrarDados(){
        std::cout << "Nome: " << nome << ", Idade: " << idade << std::endl;
        endereco.mostrarDados();
    }

    
};

class Turma {
    public:
    std::string nomeDaTurma;
    std::vector<Aluno*> alunos;

    Turma(std::string nomes) {
        nomeDaTurma = nomes;
    }

    void mostrarAlunos(){
        std::cout << "Alunos da turma " << nomeDaTurma << ":\n";
        for(Aluno* aluno : alunos) {
            aluno->mostrarDados();
        }
    }
 
};




int main(){
   
    Aluno a1("Ana", 20, Endereco("Rua A", 123, "Cidade X"));
    Aluno a2("Bruno", 22, Endereco("Rua B", 456, "Cidade Y"));
    Aluno a3("Carla", 19, Endereco("Rua C", 789, "Cidade Z"));
    Aluno a4("Daniel", 21, Endereco("Rua D", 101, "Cidade W"));
    Aluno a5("Eva", 20, Endereco("Rua E", 112, "Cidade V"));
    Aluno a6("Felipe", 23, Endereco("Rua F", 131, "Cidade U"));
    Aluno a7("Gabriela", 22, Endereco("Rua G", 141, "Cidade T"));
    Aluno a8("Hugo", 24, Endereco("Rua H", 151, "Cidade S"));
    Aluno a9("Isabela", 21, Endereco("Rua I", 161, "Cidade R"));

    Turma turma1("Turma A");
    Turma turma2("Turma B");

    turma1.alunos.push_back(&a1);
    turma1.alunos.push_back(&a2);
    turma1.alunos.push_back(&a3);
    turma1.alunos.push_back(&a5);

    turma2.alunos.push_back(&a4);
    turma2.alunos.push_back(&a6);
    turma2.alunos.push_back(&a1);
    turma2.alunos.push_back(&a2);

    turma1.mostrarAlunos();
    turma2.mostrarAlunos();


    return 0;
}