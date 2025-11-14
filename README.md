# Aula 06 - Agregação e Princípios SOLID em C++

## 📚 Resumo da Aula

Esta aula aborda dois conceitos fundamentais da programação orientada a objetos: **Agregação** e os **Princípios SOLID**.

## 🔗 Agregação

A agregação é um tipo de relacionamento entre classes onde uma classe "contém" ou "possui" outra classe, mas ambas podem existir independentemente. É uma forma de composição mais fraca onde os objetos têm ciclos de vida independentes.

### Exemplo 1: Carro e Motor (`main.cpp`)

```cpp
class Motor {
    int potenciaEmCv;
    std::string tipoDeCombustivel;
};

class Carro {
    std::string modelo;
    std::string cor;
    Motor motor;  // Agregação
};
```

**Características:**
- Um `Carro` possui um `Motor`
- O motor é passado como parâmetro no construtor
- Demonstra agregação simples onde um objeto contém outro

### Exemplo 2: Turma, Aluno e Endereço (`exemplo2.cpp`)

```cpp
class Endereco {
    std::string rua;
    int numero;
    std::string cidade;
};

class Aluno {
    std::string nome;
    int idade;
    Endereco endereco;  // Agregação
};

class Turma {
    std::string nomeDaTurma;
    std::vector<Aluno*> alunos;  // Agregação com múltiplos objetos
};
```

**Características:**
- Um `Aluno` possui um `Endereço`
- Uma `Turma` possui múltiplos `Alunos` (usando ponteiros)
- Um mesmo aluno pode pertencer a múltiplas turmas
- Demonstra agregação em múltiplos níveis

## 🎯 Princípios SOLID

### I - Interface Segregation Principle (ISP) - (`exemplo3.cpp`)

**Princípio:** Clientes não devem ser forçados a depender de interfaces que não utilizam.

```cpp
class ILigavel {
    virtual void ligar() = 0;
    virtual void desligar() = 0;
};

class IScanner {
    virtual void escanear() = 0;
};

class IImprimir {
    virtual void imprimir() = 0;
};

class MultiFuncional : public ILigavel, public IScanner, public IImprimir {
    // Implementa todas as interfaces
};

class Impressora : public ILigavel, public IImprimir {
    // Implementa apenas as interfaces necessárias
};
```

**Benefícios:**
- Interfaces específicas e focadas
- Cada classe implementa apenas o que precisa
- `Impressora` não é forçada a implementar `escanear()`
- Facilita manutenção e extensão

### D - Dependency Inversion Principle (DIP) - (`exemplo4.cpp`)

**Princípio:** Módulos de alto nível não devem depender de módulos de baixo nível. Ambos devem depender de abstrações.

```cpp
class IPedidoRepository {
    virtual void salvarPedido(const std::string pedido) = 0;
};

class PedidoRepositoryMySql : public IPedidoRepository {
    // Implementação específica para MySQL
};

class PedidoRepositoryMongoDb : public IPedidoRepository {
    // Implementação específica para MongoDB
};

class PedidoService {
    IPedidoRepository* pedidoRepository;  // Depende da abstração
    
    PedidoService(IPedidoRepository* repo) {
        pedidoRepository = repo;
    }
};
```

**Benefícios:**
- `PedidoService` não conhece a implementação específica do banco de dados
- Fácil trocar entre MySQL, MongoDB ou qualquer outro banco
- Baixo acoplamento entre classes
- Facilita testes e manutenção

## 🎓 Conceitos Aprendidos

1. **Agregação**
   - Relacionamento "tem-um" (has-a)
   - Objetos podem existir independentemente
   - Uso de ponteiros para compartilhar objetos

2. **Interface Segregation Principle (ISP)**
   - Interfaces pequenas e específicas
   - Classes implementam apenas o necessário
   - Evita dependências desnecessárias

3. **Dependency Inversion Principle (DIP)**
   - Depender de abstrações, não de implementações
   - Inversão de controle
   - Facilita extensibilidade e testabilidade

## 🛠️ Tecnologias Utilizadas

- C++
- STL (Standard Template Library)
- Programação Orientada a Objetos
- Padrões de Projeto

## 📝 Observações Importantes

- Use ponteiros (`*`) quando precisar compartilhar objetos entre diferentes instâncias
- Interfaces (classes abstratas) devem ter métodos virtuais puros
- A injeção de dependência permite trocar implementações facilmente
- Sempre destrua objetos alocados dinamicamente ou use smart pointers

## 🔍 Recursos Adicionais

Para aprofundar seus conhecimentos:
- Estude os outros princípios SOLID (S, O, L)
- Pratique com diferentes exemplos de agregação
- Explore smart pointers (`std::unique_ptr`, `std::shared_ptr`)
- Conheça mais sobre padrões de projeto

---

**Repositório:** [c-aula06-solid-agregacao](https://github.com/rannyer/c-aula06-solid-agregacao)
