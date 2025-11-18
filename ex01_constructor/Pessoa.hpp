#pragma once
#include <string>

class Pessoa {
private:
    // Atributo para armazenar o nome da pessoa.
    std::string nome;
    // Atributo para armazenar a idade da pessoa.
    int idade;

public:
    // Construtor que inicializa o nome e define a idade como 0.
    // Utiliza a lista de inicialização para maior eficiência.
    // std::move(n) transfere a propriedade da string n para o membro nome.
    Pessoa(std::string n)
        : nome(std::move(n)), idade(0) {
        // O corpo do construtor está vazio, pois a inicialização é feita na lista.
    }

    // Construtor que inicializa o nome e a idade com os valores fornecidos.
    // Utiliza a lista de inicialização para ambos os membros.
    Pessoa(std::string n, int idade)
        : nome(std::move(n)), idade(idade) {}

    // Método para obter o nome da pessoa.
    // Retorna uma referência constante para evitar cópias desnecessárias.
    const std::string& getNome() const;
    // Método para obter a idade da pessoa.
    int getIdade() const;
    // Método para imprimir os dados da pessoa (nome e idade).
    void imprimir() const;
};
