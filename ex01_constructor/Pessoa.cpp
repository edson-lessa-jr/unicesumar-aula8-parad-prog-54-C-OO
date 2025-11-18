#include "Pessoa.hpp"
#include <iostream>

// Implementação do método getNome.
// Retorna uma referência constante ao nome da pessoa.
const std::string& Pessoa::getNome() const {
    return nome;
}

// Implementação do método getIdade.
// Retorna a idade da pessoa.
int Pessoa::getIdade() const {
    return idade;
}

// Implementação do método imprimir.
// Exibe o nome e a idade da pessoa no console.
void Pessoa::imprimir() const {
    std::cout << "Pessoa: " << nome << " (" << idade << " anos)\n";
}
