#include "Ex04.hpp"
#include "FileWrapper.hpp"
#include <iostream>

namespace ex04 {

    void run() {
        // Imprime uma mensagem indicando o início do exercício.
        std::cout << "\n[Ex04] Exemplo integrado (FileWrapper)\n";

        // O bloco de chaves a seguir define um escopo.
        // A classe FileWrapper é um exemplo de RAII (Resource Acquisition Is Initialization).
        // O recurso (o arquivo "exemplo_log.txt") é adquirido no construtor do objeto 'fw'.
        {
            // Cria uma instância de FileWrapper. O construtor abre o arquivo "exemplo_log.txt" no modo de escrita ("w").
            FileWrapper fw("exemplo_log.txt", "w");
            // Escreve algumas linhas no arquivo usando o método do wrapper.
            fw.escreverLinha("Primeira linha");
            fw.escreverLinha("Segunda linha");
            fw.escreverLinha("Ciclo de vida completo demonstrado.");
        } // O objeto 'fw' sai de escopo aqui. Seu destrutor é chamado automaticamente.
          // O destrutor da classe FileWrapper é responsável por fechar o arquivo,
          // garantindo que o recurso seja liberado corretamente, mesmo em caso de erros.

        // Mensagem indicando que a operação de escrita foi concluída.
        std::cout << "Arquivo exemplo_log.txt deve ter sido escrito.\n";
    }

} // namespace ex04
