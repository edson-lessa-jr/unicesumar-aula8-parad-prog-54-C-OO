#pragma once
#include <cstddef> // Para std::size_t
#include <iostream>

// A classe Buffer demonstra a "Regra dos Cinco" (Rule of Five) em C++.
// Se uma classe gerencia um recurso (como memória alocada dinamicamente),
// ela provavelmente precisa de um destrutor, um construtor de cópia,
// um operador de atribuição de cópia, um construtor de movimento e um
// operador de atribuição de movimento.
class Buffer {
private:
    std::size_t size; // Número de elementos no buffer.
    int* data;        // Ponteiro para a memória alocada dinamicamente.

public:
    // Construtor Padrão: aloca memória para o buffer.
    // 'explicit' previne conversões implícitas que poderiam levar a erros.
    explicit Buffer(std::size_t size);

    // 1. Destrutor: libera a memória alocada para evitar vazamentos de memória (memory leaks).
    ~Buffer();

    // 2. Construtor de Cópia (Copy Constructor): cria um novo objeto como uma cópia de um existente.
    // Realiza uma "cópia profunda" (deep copy), alocando nova memória e copiando os elementos.
    Buffer(const Buffer& other);

    // 3. Operador de Atribuição por Cópia (Copy Assignment Operator): substitui o conteúdo
    // de um objeto existente pelo conteúdo de outro. Também faz uma "cópia profunda".
    Buffer& operator=(const Buffer& other);

    // 4. Construtor de Movimento (Move Constructor): "rouba" os recursos (ponteiro de dados e tamanho)
    // de um objeto temporário (r-value) para criar um novo objeto. É muito mais eficiente
    // que a cópia, pois não aloca nova memória nem copia dados.
    // 'noexcept' indica que o construtor não lança exceções, permitindo otimizações.
    Buffer(Buffer&& other) noexcept;

    // 5. Operador de Atribuição por Movimento (Move Assignment Operator): "rouba" os recursos
    // de um objeto temporário para um objeto já existente. Libera os recursos antigos
    // do objeto de destino antes de assumir os novos.
    Buffer& operator=(Buffer&& other) noexcept;

    // Métodos de acesso (getters).
    std::size_t getSize() const { return size; }
    int* getData() const { return data; }

    // Métodos utilitários.
    void fill(int value);
    void print(const char* label) const;
};
