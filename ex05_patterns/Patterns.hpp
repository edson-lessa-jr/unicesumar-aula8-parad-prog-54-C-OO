#pragma once
#include <iostream>
#include <memory>   // Para std::unique_ptr, std::make_unique
#include <vector>
#include <string>
#include <utility>  // Para std::move

// =================================================================================
// Padrão Singleton: Garante que uma classe tenha apenas uma instância e fornece
// um ponto de acesso global a essa instância.
// =================================================================================

class ConfigManager {
private:
    std::string valor;
    // O construtor é privado para impedir a criação de instâncias fora da classe.
    ConfigManager() : valor("valor padrao") {}

public:
    // Impede a cópia e a atribuição, reforçando a unicidade da instância.
    ConfigManager(const ConfigManager&) = delete;
    ConfigManager& operator=(const ConfigManager&) = delete;

    // Método estático que fornece o ponto de acesso global à única instância.
    // A instância é criada na primeira vez que este método é chamado (lazy initialization).
    static ConfigManager& instance() {
        static ConfigManager inst; // A instância é estática e local.
        return inst;
    }

    void setValor(const std::string& v) { valor = v; }
    const std::string& getValor() const { return valor; }
};

// =================================================================================
// Padrão Factory: Define uma interface para criar um objeto, mas deixa as
// subclasses decidirem qual classe instanciar.
// =================================================================================

// Interface (classe base abstrata) para todas as formas.
class Forma {
public:
    virtual ~Forma() = default; // Destrutor virtual para classes base polimórficas.
    virtual void desenhar() const = 0; // Método virtual puro, a ser implementado pelas subclasses.
};

// Implementação concreta de uma Forma.
class Circulo : public Forma {
public:
    void desenhar() const override {
        std::cout << "Desenhando circulo\n";
    }
};

// Outra implementação concreta de uma Forma.
class Retangulo : public Forma {
public:
    void desenhar() const override {
        std::cout << "Desenhando retangulo\n";
    }
};

enum class TipoForma {
    CIRCULO,
    RETANGULO
};

// A Factory que cria as formas.
class FormaFactory {
public:
    // Método estático que encapsula a lógica de criação.
    // Retorna um ponteiro inteligente (unique_ptr) para gerenciar a memória automaticamente.
    static std::unique_ptr<Forma> criar(TipoForma tipo) {
        switch (tipo) {
            case TipoForma::CIRCULO:
                return std::make_unique<Circulo>();
            case TipoForma::RETANGULO:
                return std::make_unique<Retangulo>();
            default:
                return nullptr;
        }
    }
};

// =================================================================================
// Padrão Observer: Define uma dependência um-para-muitos entre objetos, de modo
// que quando um objeto (o "sujeito") muda de estado, todos os seus dependentes
// (os "observadores") são notificados e atualizados automaticamente.
// =================================================================================

// Interface para os observadores.
class IObserver {
public:
    virtual ~IObserver() = default;
    virtual void update(int novoEstado) = 0;
};

// O "sujeito" (ou "observado") que mantém o estado e a lista de observadores.
class Subject {
private:
    std::vector<IObserver*> observers;
    int estado = 0;

public:
    // Anexa (registra) um novo observador.
    void anexar(IObserver* obs) {
        observers.push_back(obs);
    }

    // Modifica o estado e notifica os observadores.
    void definirEstado(int novo) {
        estado = novo;
        notificar();
    }

    int getEstado() const { return estado; }

private:
    // Notifica todos os observadores registrados chamando seu método 'update'.
    void notificar() {
        for (auto* obs : observers) {
            obs->update(estado);
        }
    }
};

// Implementação concreta de um observador.
class ConsoleObserver : public IObserver {
private:
    std::string nome;
public:
    explicit ConsoleObserver(std::string nome)
        : nome(std::move(nome)) {}

    // Ação a ser tomada quando notificado pelo sujeito.
    void update(int novoEstado) override {
        std::cout << "Observer " << nome
                  << " recebeu estado = " << novoEstado << "\n";
    }
};

// =================================================================================
// Padrão Strategy: Define uma família de algoritmos, encapsula cada um deles e
// os torna intercambiáveis. Permite que o algoritmo varie independentemente
// dos clientes que o utilizam.
// =================================================================================

// Interface para as estratégias de desconto.
class IDescontoStrategy {
public:
    virtual ~IDescontoStrategy() = default;
    virtual double calcular(double valor) const = 0;
};

// Estratégia concreta: nenhum desconto.
class DescontoNenhum : public IDescontoStrategy {
public:
    double calcular(double valor) const override {
        return valor;
    }
};

// Estratégia concreta: desconto percentual.
class DescontoPercentual : public IDescontoStrategy {
private:
    double percentual;
public:
    explicit DescontoPercentual(double percentual)
        : percentual(percentual) {}

    double calcular(double valor) const override {
        return valor * (1.0 - percentual);
    }
};

// O "contexto" que usa uma estratégia de desconto.
class Carrinho {
private:
    double total;
    // O carrinho contém um ponteiro para a estratégia atual.
    std::unique_ptr<IDescontoStrategy> strategy;

public:
    explicit Carrinho(double total)
        : total(total),
          // A estratégia padrão é não ter desconto.
          strategy(std::make_unique<DescontoNenhum>()) {}

    // Permite trocar a estratégia em tempo de execução.
    void setStrategy(std::unique_ptr<IDescontoStrategy> s) {
        strategy = std::move(s);
    }

    // Delega o cálculo do total para o objeto de estratégia atual.
    double calcularTotal() const {
        return strategy->calcular(total);
    }
};
