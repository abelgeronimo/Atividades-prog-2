#include <iostream>

class FilaManual {
private:
    struct No {
        int valor;
        No* proximo;
        No(int v) : valor(v), proximo(nullptr) {}
    };

    No* inicio;
    No* fim;

public:
    FilaManual() : inicio(nullptr), fim(nullptr) {}

    ~FilaManual() {
        while (!vazia()) {
            remover();
        }
    }

    bool vazia() const {
        return inicio == nullptr;
    }

    void enfileirar(int val) {
        No* novo = new No(val);
        if (vazia()) {
            inicio = fim = novo;
        } else {
            fim->proximo = novo;
            fim = novo;
        }
    }

    void remover() {
        if (vazia()) {
            std::cout << "Erro: Fila vazia!" << std::endl;
            return;
        }
        No* temp = inicio;
        inicio = inicio->proximo;
        delete temp;
        if (inicio == nullptr) {
            fim = nullptr;
        }
    }

    int frente() const {
        if (vazia()) {
            std::cout << "Fila vazia! ";
            return -1;
        }
        return inicio->valor;
    }
};

int main() {
    FilaManual f;

    f.enfileirar(100);
    f.enfileirar(200);
    f.enfileirar(300);

    while (!f.vazia()) {
        std::cout << "Frente: " << f.frente() << std::endl;
        f.remover();
    }

    f.remover();

    return 0;
}
