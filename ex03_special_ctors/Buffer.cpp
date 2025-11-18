#include "Buffer.hpp"
#include <algorithm> // Para std::copy
#include <utility>   // Para std::swap (alternativa em operadores de atribuição)

// Implementação do Construtor Padrão.
// Aloca um bloco de memória do tamanho 'size' e armazena o ponteiro em 'data'.
Buffer::Buffer(std::size_t size)
    : size(size), data(new int[size]) {
    std::cout << "Buffer(size=" << size << ") - Construtor Padrão\n";
}

// Implementação do Destrutor.
// Libera a memória alocada dinamicamente para evitar vazamentos de memória.
// É crucial para classes que gerenciam recursos manualmente.
Buffer::~Buffer() {
    std::cout << "~Buffer() - Destrutor (liberando recursos, size=" << size << ")\n";
    delete[] data; // Usa delete[] porque a memória foi alocada com new int[size].
}

// Implementação do Construtor de Cópia.
// Cria uma "cópia profunda" (deep copy) do objeto 'other'.
// 1. Aloca um novo bloco de memória.
// 2. Copia os dados do buffer de 'other' para o novo bloco de memória.
Buffer::Buffer(const Buffer& other)
    : size(other.size), data(new int[other.size]) {
    std::cout << "Buffer(const Buffer&) - Construtor de Cópia\n";
    std::copy(other.data, other.data + size, data);
}

// Implementação do Operador de Atribuição por Cópia.
// Modifica o objeto atual para ser uma cópia de 'other'.
Buffer& Buffer::operator=(const Buffer& other) {
    std::cout << "operator=(const Buffer&) - Atribuição por Cópia\n";
    // 1. Proteção contra auto-atribuição (ex: b1 = b1;).
    if (this != &other) {
        // 2. Libera os recursos antigos do objeto atual.
        delete[] data;
        // 3. Copia os atributos e aloca nova memória.
        size = other.size;
        data = new int[size];
        // 4. Copia os dados do buffer de 'other'.
        std::copy(other.data, other.data + size, data);
    }
    // Retorna uma referência ao objeto atual para permitir atribuições encadeadas (ex: a = b = c;).
    return *this;
}

// Implementação do Construtor de Movimento.
// "Rouba" os recursos do objeto 'other' (que geralmente é um temporário/r-value).
// Não há nova alocação de memória nem cópia de dados, tornando-o muito eficiente.
Buffer::Buffer(Buffer&& other) noexcept
    : size(other.size), data(other.data) { // 1. Copia o ponteiro e o tamanho.
    std::cout << "Buffer(Buffer&&) - Construtor de Movimento\n";
    // 2. Deixa o objeto 'other' em um estado válido, mas vazio (sem recursos).
    // Isso evita que o destrutor de 'other' libere a memória que agora pertence a este objeto.
    other.size = 0;
    other.data = nullptr;
}

// Implementação do Operador de Atribuição por Movimento.
// Libera os recursos do objeto atual e "rouba" os recursos de 'other'.
Buffer& Buffer::operator=(Buffer&& other) noexcept {
    std::cout << "operator=(Buffer&&) - Atribuição por Movimento\n";
    // 1. Proteção contra auto-atribuição (ex: b = std::move(b);).
    if (this != &other) {
        // 2. Libera os recursos antigos do objeto atual.
        delete[] data;

        // 3. "Rouba" os recursos de 'other'.
        size = other.size;
        data = other.data;

        // 4. Deixa 'other' em um estado válido e vazio.
        other.size = 0;
        other.data = nullptr;
    }
    return *this;
}

// Preenche todo o buffer com um valor específico.
void Buffer::fill(int value) {
    for (std::size_t i = 0; i < size; ++i) {
        data[i] = value;
    }
}

// Imprime o estado do buffer no console.
void Buffer::print(const char* label) const {
    std::cout << label << " (size=" << size << "): ";
    // Imprime no máximo os 5 primeiros elementos para não poluir a saída.
    std::size_t maxPrint = (size < 5) ? size : 5;
    for (std::size_t i = 0; i < maxPrint; ++i) {
        std::cout << data[i] << " ";
    }
    if (size > maxPrint) {
        std::cout << "...";
    }
    std::cout << "\n";
}
