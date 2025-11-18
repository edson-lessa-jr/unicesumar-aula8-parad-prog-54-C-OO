#include "Ex05.hpp"
#include "Patterns.hpp"
#include <iostream>
#include <memory> // Para std::make_unique

namespace ex05 {

    // Demonstração do padrão Singleton.
    void runSingleton() {
        std::cout << "\n[Singleton]\n";
        // Acessa a única instância de ConfigManager através do método estático 'instance()'.
        // Não é possível criar uma instância com 'new ConfigManager()' porque o construtor é privado.
        ConfigManager::instance().setValor("modo-producao");
        // Acessa a mesma instância novamente para obter o valor.
        std::cout << "ConfigManager valor = "
                  << ConfigManager::instance().getValor() << "\n";
    }

    // Demonstração do padrão Factory.
    void runFactory() {
        std::cout << "\n[Factory]\n";
        // A Factory 'FormaFactory' é usada para criar objetos de diferentes tipos de formas.
        // O cliente não precisa saber como cada forma é criada (new Circulo(), new Retangulo()).
        auto circulo = FormaFactory::criar(TipoForma::CIRCULO);
        auto retangulo = FormaFactory::criar(TipoForma::RETANGULO);
        // Usa o polimorfismo para chamar o método 'desenhar' de cada forma.
        circulo->desenhar();
        retangulo->desenhar();
    }

    // Demonstração do padrão Observer.
    void runObserver() {
        std::cout << "\n[Observer]\n";
        Subject s; // O "sujeito" ou "observado".
        ConsoleObserver obs1("A"); // Observador 1.
        ConsoleObserver obs2("B"); // Observador 2.

        // Anexa (registra) os observadores ao sujeito.
        s.anexar(&obs1);
        s.anexar(&obs2);

        // Quando o estado do sujeito muda, ele notifica todos os seus observadores.
        s.definirEstado(10);
        s.definirEstado(20);
    }

    // Demonstração do padrão Strategy.
    void runStrategy() {
        std::cout << "\n[Strategy]\n";
        Carrinho carrinho(100.0); // Contexto que usará uma estratégia.
        std::cout << "Sem desconto: " << carrinho.calcularTotal() << "\n";

        // Define uma estratégia de desconto (10% percentual).
        // A estratégia é encapsulada em um objeto separado.
        carrinho.setStrategy(std::make_unique<DescontoPercentual>(0.1));
        std::cout << "Com 10% desconto: " << carrinho.calcularTotal() << "\n";

        // Poderíamos facilmente trocar para outra estratégia, como um desconto fixo.
        // carrinho.setStrategy(std::make_unique<DescontoFixo>(15.0));
        // std::cout << "Com R$15 de desconto: " << carrinho.calcularTotal() << "\n";
    }

    // Função principal do exercício que executa todas as demonstrações.
    void run() {
        std::cout << "\n[Ex05] OO e padroes de projeto\n";

        runSingleton();
        runFactory();
        runObserver();
        runStrategy();
    }

} // namespace ex05
