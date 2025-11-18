#pragma once
#include <string>
#include <iostream>

class Ponto {
private:
    // ID constante do ponto. Uma vez inicializado, não pode ser alterado.
    // Membros 'const' devem obrigatoriamente ser inicializados na lista de inicialização do construtor.
    const int id;
    // Coordenada X do ponto.
    double x;
    // Coordenada Y do ponto.
    double y;
    // Nome do ponto.
    std::string nome;
    // Referência para um contador externo.
    // Referências também devem ser inicializadas na lista de inicialização.
    int& refContador;

public:
    // Construtor da classe Ponto.
    // Utiliza a lista de inicialização para atribuir valores aos membros da classe.
    // É a forma correta e mais eficiente de inicializar membros, especialmente para
    // constantes (como 'id') e referências (como 'refContador').
    Ponto(int id,
          double x,
          double y,
          std::string nome,
          int& contadorGlobal)
        : id(id),        // Inicializa o membro 'const' id.
          x(x),          // Inicializa a coordenada x.
          y(y),          // Inicializa a coordenada y.
          nome(std::move(nome)), // Move o conteúdo da string para evitar cópias.
          refContador(contadorGlobal) // Inicializa a referência para o contador.
    {
        // Incrementa o contador externo para registrar a criação de um novo Ponto.
        refContador++;
        // Imprime uma mensagem indicando que o ponto foi criado.
        std::cout << "Ponto criado: " << this->nome
                  << " (id=" << this->id << ")\n";
    }

    // Destrutor da classe Ponto.
    // É chamado automaticamente quando um objeto Ponto sai de escopo ou é deletado.
    ~Ponto() {
        // Decrementa o contador externo para registrar a destruição do Ponto.
        refContador--;
        // Imprime uma mensagem indicando que o ponto foi destruído.
        std::cout << "Ponto destruido: " << nome
                  << " (id=" << id << ")\n";
    }

    // Método para imprimir as coordenadas do ponto.
    void imprimir() const {
        std::cout << "Ponto " << nome << " = (" << x << ", " << y << ")\n";
    }
};
