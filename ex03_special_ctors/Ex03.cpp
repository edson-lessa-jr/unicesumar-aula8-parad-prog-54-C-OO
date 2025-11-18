#include "Ex03.hpp"
#include "Buffer.hpp"
#include <iostream>

namespace ex03 {

    // Função que cria, preenche e retorna um objeto Buffer.
    // O C++ moderno utiliza "move semantics" aqui para evitar uma cópia custosa do objeto.
    // O compilador pode aplicar otimizações como RVO (Return Value Optimization)
    // para construir o objeto diretamente no local de destino, eliminando a necessidade
    // de cópia ou movimentação.
    Buffer criarBuffer() {
        Buffer temp(10); // Cria um buffer temporário.
        temp.fill(42);   // Preenche o buffer.
        return temp;     // Retorna o buffer. O construtor de movimento será provavelmente invocado aqui.
    }

    void run() {
        std::cout << "\n[Ex03] Construtores especiais (Buffer)\n";

        // Criação padrão de um objeto Buffer.
        Buffer b1(5);
        b1.fill(1);
        b1.print("b1 inicial");

        // Construtor de Cópia (Copy Constructor)
        // Um novo objeto b2 é criado como uma cópia exata de b1.
        // Isso invoca o 'Buffer(const Buffer& other)'.
        Buffer b2 = b1;
        b2.print("b2 (copia de b1)");

        // Criação de um terceiro buffer.
        Buffer b3(3);
        b3.fill(9);
        b3.print("b3 inicial");

        // Atribuição por Cópia (Copy Assignment Operator)
        // O conteúdo de b1 é copiado para b3, que já existe.
        // O estado anterior de b3 é descartado.
        // Isso invoca o 'Buffer& operator=(const Buffer& other)'.
        b3 = b1;
        b3.print("b3 (apos atribuicao de b1)");

        // Construtor de Movimento (Move Constructor)
        // b4 é construído a partir do objeto temporário retornado por criarBuffer().
        // Em vez de copiar, os recursos (como o ponteiro de dados) são "movidos"
        // do temporário para b4, o que é muito mais eficiente.
        // Isso invoca o 'Buffer(Buffer&& other)'.
        Buffer b4 = criarBuffer();
        b4.print("b4 (retornado de funcao)");

        // Atribuição por Movimento (Move Assignment Operator)
        // O objeto b5, que já existe, recebe os recursos do objeto temporário
        // retornado por criarBuffer(). O estado anterior de b5 é liberado.
        // Isso invoca o 'Buffer& operator=(Buffer&& other)'.
        Buffer b5(2);
        b5 = criarBuffer();
        b5.print("b5 (apos atribuicao de retorno)");
    }

} // namespace ex03
