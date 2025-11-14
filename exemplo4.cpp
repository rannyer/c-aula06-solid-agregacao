#include <iostream>
#include <string>
#include <vector>



class IPedidoRepository {
    public:
    virtual void salvarPedido(const std::string pedido) {
    }
};

class PedidoRepositoryMySql: public IPedidoRepository {
    public:
    void salvarPedido(const std::string pedido) override {
        std::cout << "Salvando pedido no MySQL: " << pedido << std::endl;
    }
};

class PedidoRepositoryPlSql: public IPedidoRepository {
    public:
    void salvarPedido(const std::string pedido) override {
        std::cout << "Salvando pedido no PlSql: " << pedido << std::endl;
    }
};

class PedidoRepositoryMongoDb: public IPedidoRepository {
    public:
    void salvarPedido(const std::string pedido) override {
        std::cout << "Salvando pedido no MongoDB: " << pedido << std::endl;
    }
};  

class PedidoService {
    public:
    IPedidoRepository* pedidoRepository;

    PedidoService() {}
    PedidoService(IPedidoRepository* repo){
        pedidoRepository = repo;
    };

    void processarPedido(const std::string& pedido) {
        std::cout << "Processando pedido: " << pedido << std::endl;
        pedidoRepository->salvarPedido(pedido);
    }
};

int main() {
    PedidoRepositoryMySql* pedidoRepo =  new PedidoRepositoryMySql();
    PedidoRepositoryMongoDb* pedidoRepo2 =  new PedidoRepositoryMongoDb();
    PedidoService pedidoService(pedidoRepo2);

    pedidoService.processarPedido("Pedido #12345");

    return 0;
}