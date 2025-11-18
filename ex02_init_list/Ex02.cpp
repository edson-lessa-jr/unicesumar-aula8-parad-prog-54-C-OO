#include "Ex02.hpp"
#include "Ponto.hpp"
#include <iostream>

namespace ex02 {

    void run() {
        // Imprime uma mensagem indicando o início do exercício.
        std::cout << "\n[Ex02] Lista de inicializacao (Ponto)\n";

        // Declara uma variável para contar as instâncias de Ponto.
        int contadorGlobal = 0;
        {
            // Cria dois objetos Ponto, p1 e p2, com valores diferentes.
            // A variável contadorGlobal é passada por referência para ser incrementada
            // nos construtores dos objetos.
            Ponto p1(1, 10.0, 20.0, "A", contadorGlobal);
            Ponto p2(2, -5.0, 3.14, "B", contadorGlobal);

            // Imprime os dados dos pontos p1 and p2.
            p1.imprimir();
            p2.imprimir();

            // Mostra o valor do contadorGlobal dentro deste escopo, após a criação dos pontos.
            std::cout << "contadorGlobal (dentro do escopo) = "
                      << contadorGlobal << "\n";
        } // Os objetos p1 e p2 são destruídos aqui, ao final do escopo.
          // Seus destrutores serão chamados, decrementando o contadorGlobal.

        // Mostra o valor do contadorGlobal após a destruição dos objetos Ponto.
        std::cout << "contadorGlobal (apos destrucao dos pontos) = "
                  << contadorGlobal << "\n";
    }

} // namespace ex02
