#include <iostream>

class PilhaManual {
private:
    int* dados;
    int capacidade;
    int topoIndex;

public:
    PilhaManual(int cap) : capacidade(cap), topoIndex(-1) {
        dados = new int[capacidade];
    }

    ~PilhaManual() {
        delete[] dados;
    }

    bool vazia() const {
        return topoIndex == -1;
    }

    bool cheia() const {
        return topoIndex == capacidade - 1;
    }

    void empilhar(int val) {
        if (cheia()) {
            std::cout << "Erro: Pilha cheia!" << std::endl;
            return;
        }
        dados[++topoIndex] = val;
    }

    void desempilhar() {
        if (vazia()) {
            std::cout << "Erro: Pilha vazia!" << std::endl;
            return;
        }
        topoIndex--;
    }

    int topo() const {
        if (vazia()) {
            std::cout << "Pilha vazia! ";
            return -1;
        }
        return dados[topoIndex];
    }
};

int main() {
    PilhaManual p(3);

    p.empilhar(10);
    p.empilhar(20);
    p.empilhar(30);
    p.empilhar(40);

    std::cout << "Topo: " << p.topo() << std::endl;

    while (!p.vazia()) {
        std::cout << "Desempilhando: " << p.topo() << std::endl;
        p.desempilhar();
    }

    p.desempilhar();

    return 0;
}
