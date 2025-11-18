#include <iostream>

// Inclusão dos cabeçalhos de cada exercício.
// Cada cabeçalho declara a função 'run()' dentro de seu respectivo namespace.
#include "ex01_constructor/Ex01.hpp"
#include "ex02_init_list/Ex02.hpp"
#include "ex03_special_ctors/Ex03.hpp"
#include "ex04_integrated/Ex04.hpp"
#include "ex05_patterns/Ex05.hpp"

// Função principal do programa.
int main() {
    int opcao = -1; // Variável para armazenar a escolha do usuário.

    // Loop do-while para exibir o menu e processar a entrada até que o usuário escolha sair (opção 0).
    do {
        // Exibe o menu de opções para o usuário.
        std::cout << "\n=== Menu de Exemplos C++ (Ciclo de Vida e OO) ===\n";
        std::cout << "1 - Ex01: Sintaxe de construtor (Pessoa)\n";
        std::cout << "2 - Ex02: Lista de inicializacao (Ponto)\n";
        std::cout << "3 - Ex03: Construtores especiais (Buffer)\n";
        std::cout << "4 - Ex04: Exemplo integrado (FileWrapper)\n";
        std::cout << "5 - Ex05: OO e padroes de projeto\n";
        std::cout << "0 - Sair\n";
        std::cout << "Opcao: ";
        std::cin >> opcao; // Lê a opção do usuário.

        // Estrutura switch para chamar a função 'run()' do exercício correspondente.
        switch (opcao) {
            case 1:
                ex01::run(); // Executa o exemplo sobre construtores.
                break;
            case 2:
                ex02::run(); // Executa o exemplo sobre listas de inicialização.
                break;
            case 3:
                ex03::run(); // Executa o exemplo sobre construtores especiais (Regra dos 3/5).
                break;
            case 4:
                ex04::run(); // Executa o exemplo integrado de RAII (FileWrapper).
                break;
            case 5:
                ex05::run(); // Executa o exemplo sobre padrões de projeto.
                break;
            case 0:
                std::cout << "Encerrando...\n"; // Mensagem de saída.
                break;
            default:
                std::cout << "Opcao invalida.\n"; // Tratamento para entrada inválida.
                break;
        }

    } while (opcao != 0); // O loop continua enquanto a opção não for 0.

    return 0; // Retorna 0 para indicar que o programa terminou com sucesso.
}
