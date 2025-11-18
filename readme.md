## Aula 8 - Programação Orientada a Objetos em C++

* **Universidade:** Unicesumar
* **Módulo:** 54
* **Curso:** Paradigmas de Linguagem de Programação
* **Professor:** Edson Lessa

---

### Visão Geral do Projeto

Este projeto consiste em uma série de exemplos práticos em C++ que demonstram conceitos fundamentais e avançados da Programação Orientada a Objetos (POO). Os exemplos abordam desde a sintaxe básica de construtores até padrões de projeto (Design Patterns) e gerenciamento de recursos, como o RAII.

O objetivo é fornecer um material de estudo claro e comentado para que os alunos possam compilar, executar e entender o ciclo de vida de objetos e as boas práticas de POO em C++.

### Pré-requisitos

Para compilar e executar este projeto, você precisará de:

1.  **Um compilador C++ moderno:** Recomenda-se um compilador com suporte a C++17 ou superior (como GCC, Clang ou MSVC).
2.  **CMake:** Uma ferramenta de automação de compilação para gerar os arquivos de projeto (Makefiles, projetos do Visual Studio, etc.). Versão 3.10 ou superior é recomendada.
3.  **Um IDE (Opcional):** Um ambiente de desenvolvimento como CLion, VS Code (com a extensão C++) ou Visual Studio pode facilitar a compilação e depuração.

### Como Compilar e Executar

O projeto utiliza CMake, o que simplifica o processo de compilação em diferentes sistemas operacionais.

**Passos para compilação via linha de comando:**

1.  **Clone o repositório** para a sua máquina local.
2.  **Crie um diretório de build:** É uma boa prática manter os arquivos de compilação separados do código-fonte.
    ```bash
    mkdir build
    cd build
    ```
3.  **Execute o CMake** para gerar os arquivos de compilação.
    ```bash
    # Em Linux ou macOS
    cmake ..

    # No Windows (com Visual Studio, por exemplo)
    cmake .. -G "Visual Studio 17 2022"
    ```
4.  **Compile o projeto.**
    ```bash
    # Em Linux ou macOS
    make

    # Com CMake (multiplataforma)
    cmake --build .
    ```
5.  **Execute o programa:** Após a compilação, um executável será criado no diretório `build` (ou em um subdiretório, dependendo do seu sistema).
    ```bash
    # Em Linux ou macOS
    ./unicesumar_aula8_parad_prog_54_C_OO

    # No Windows
    .\Debug\unicesumar_aula8_parad_prog_54_C_OO.exe
    ```

Ao executar, um menu interativo aparecerá no console, permitindo que você escolha qual exercício deseja rodar.

---

### Descrição dos Exercícios

Cada exercício está contido em seu próprio diretório e namespace para evitar conflitos e manter a organização.

#### `ex01_constructor` - Sintaxe de Construtor
*   **Foco:** Introduz a sintaxe básica dos construtores em C++.
*   **Classes:** `Pessoa`
*   **O que demonstra:**
    *   Como declarar e definir construtores com diferentes parâmetros.
    *   Como usar a lista de inicialização de membros (`: nome(n)`).
    *   A criação de objetos na *stack* e a chamada de seus métodos.

#### `ex02_init_list` - Lista de Inicialização
*   **Foco:** Explora a importância e a obrigatoriedade da lista de inicialização de membros.
*   **Classes:** `Ponto`
*   **O que demonstra:**
    *   A necessidade de usar a lista de inicialização para membros `const` e membros de referência (`int&`).
    *   O ciclo de vida de um objeto (construtor e destrutor), mostrando mensagens quando um objeto é criado e destruído.
    *   Como um objeto pode interagir com variáveis externas através de referências.

#### `ex03_special_ctors` - Construtores Especiais (A Regra dos Cinco)
*   **Foco:** Demonstra o gerenciamento manual de recursos e a "Regra dos Cinco".
*   **Classes:** `Buffer`
*   **O que demonstra:**
    1.  **Destrutor:** Para liberar recursos (memória alocada com `new`).
    2.  **Construtor de Cópia:** Para criar uma cópia profunda (deep copy) de um objeto.
    3.  **Operador de Atribuição por Cópia:** Para copiar o conteúdo de um objeto para outro já existente.
    4.  **Construtor de Movimento:** Para transferir a posse de recursos de um objeto temporário (r-value) de forma eficiente.
    5.  **Operador de Atribuição por Movimento:** Para transferir recursos para um objeto existente.

#### `ex04_integrated` - Exemplo Integrado (RAII)
*   **Foco:** Apresenta o padrão **RAII (Resource Acquisition Is Initialization)**, um dos conceitos mais importantes do C++.
*   **Classes:** `FileWrapper`
*   **O que demonstra:**
    *   Como encapsular um recurso (neste caso, um ponteiro de arquivo `FILE*`) em uma classe.
    *   O recurso é adquirido no construtor e liberado no destrutor.
    *   Isso garante que o recurso (o arquivo) seja fechado automaticamente quando o objeto sai de escopo, prevenindo vazamentos de recursos.

#### `ex05_patterns` - Padrões de Projeto (Design Patterns)
*   **Foco:** Implementa quatro padrões de projeto clássicos para resolver problemas comuns de design de software.
*   **O que demonstra:**
    *   **Singleton (`ConfigManager`):** Garante que exista apenas uma instância de uma classe em todo o programa.
    *   **Factory (`FormaFactory`):** Encapsula a lógica de criação de objetos, permitindo criar diferentes tipos de "Formas" através de uma interface comum.
    *   **Observer (`Subject`, `IObserver`):** Permite que objetos ("observadores") se inscrevam para receber notificações quando o estado de outro objeto ("sujeito") muda.
    *   **Strategy (`Carrinho`, `IDescontoStrategy`):** Permite que um algoritmo (uma "estratégia" de desconto) seja selecionado e trocado em tempo de execução.
