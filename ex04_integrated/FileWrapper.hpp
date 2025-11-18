#pragma once
#include <string>
#include <cstdio>   // Para FILE, fopen, fclose, fputs, fflush
#include <iostream>
#include <utility>  // Para std::move

// A classe FileWrapper é um exemplo clássico do padrão de projeto RAII
// (Resource Acquisition Is Initialization - Aquisição de Recurso é Inicialização).
// Ela encapsula o gerenciamento de um recurso (um ponteiro de arquivo C, FILE*)
// para garantir que ele seja liberado corretamente.
class FileWrapper {
private:
    std::string path;   // Caminho do arquivo.
    const char* mode;   // Modo de abertura do arquivo (ex: "r", "w", "a").
    std::FILE* file;    // Ponteiro para o arquivo, o recurso gerenciado.

public:
    // Construtor: adquire o recurso.
    // Ele abre o arquivo usando fopen e armazena o ponteiro em 'file'.
    FileWrapper(std::string path, const char* mode)
        : path(std::move(path)), // Usa std::move para eficiência.
          mode(mode),
          file(std::fopen(this->path.c_str(), mode)) { // Tenta abrir o arquivo.

        if (file) {
            std::cout << "FileWrapper: arquivo aberto: " << this->path << "\n";
        } else {
            // Se fopen falhar, 'file' será nullptr.
            std::cout << "FileWrapper: FALHA ao abrir arquivo: " << this->path << "\n";
        }
    }

    // Destrutor: libera o recurso.
    // É chamado automaticamente quando o objeto FileWrapper sai de escopo.
    // Isso garante que o arquivo seja fechado, mesmo se ocorrerem exceções.
    ~FileWrapper() {
        if (file) { // Verifica se o ponteiro do arquivo é válido antes de tentar fechar.
            std::cout << "FileWrapper: fechando arquivo: " << path << "\n";
            std::fclose(file);
        }
    }

    // Impede a cópia da classe para evitar problemas de gerenciamento de recursos
    // (ex: dois objetos tentando fechar o mesmo arquivo).
    FileWrapper(const FileWrapper&) = delete;
    FileWrapper& operator=(const FileWrapper&) = delete;

    // Impede a movimentação da classe (poderia ser implementada, mas foi deletada por simplicidade).
    FileWrapper(FileWrapper&&) = delete;
    FileWrapper& operator=(FileWrapper&&) = delete;

    // Método para escrever uma linha de texto no arquivo.
    void escreverLinha(const std::string& linha) {
        if (!file) {
            std::cout << "Arquivo nao aberto.\n";
            return;
        }
        // Escreve a string e uma nova linha no arquivo.
        std::fputs(linha.c_str(), file);
        std::fputs("\n", file);
        // Garante que os dados sejam escritos imediatamente no arquivo (flush).
        std::fflush(file);
    }
};
