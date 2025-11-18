#include "Ex01.hpp"
#include "Pessoa.hpp"
#include <iostream>

namespace ex01 {

    void run() {
        // Imprime uma mensagem indicando o início do exercício.
        std::cout << "\n[Ex01] Sintaxe de construtor (Pessoa)\n";

        // Cria um objeto Pessoa chamado p1, utilizando o construtor que recebe apenas o nome.
        Pessoa p1("Maria");
        // Cria um objeto Pessoa chamado p2, utilizando o construtor que recebe nome e idade.
        Pessoa p2("Joao", 30);

        // Chama o método imprimir para o objeto p1, que mostrará seus dados.
        p1.imprimir();
        // Chama o método imprimir para o objeto p2, que mostrará seus dados.
        p2.imprimir();
    }

} // namespace ex01
