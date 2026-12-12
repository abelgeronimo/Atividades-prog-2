#include <iostream>

struct No {
    int valor;
    No* proximo;
    No(int v) : valor(v), proximo(nullptr) {}
};

int main() {
    No* cabeca = new No(10);
    cabeca->proximo = new No(20);
    cabeca->proximo->proximo = new No(30);
    cabeca->proximo->proximo->proximo = new No(40);
    cabeca->proximo->proximo->proximo->proximo = new No(50);

    No* atual = cabeca;
    std::cout << "Elementos da lista encadeada:" << std::endl;
    while (atual != nullptr) {
        std::cout << atual->valor << " ";
        atual = atual->proximo;
    }
    std::cout << std::endl;

    atual = cabeca;
    while (atual != nullptr) {
        No* proximo = atual->proximo;
        delete atual;
        atual = proximo;
    }
    cabeca = nullptr;

    return 0;
}
