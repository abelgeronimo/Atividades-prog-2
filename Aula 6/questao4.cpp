#include <iostream>
#include <list>

void exibir(const std::list<int>& lista) {
    std::cout << "Lista: ";
    for (int v : lista) {
        std::cout << v << " ";
    }
    std::cout << std::endl;
}

void removerPrimeiro(std::list<int>& lista) {
    if (!lista.empty()) {
        lista.pop_front();
    } else {
        std::cout << "Lista vazia. Impossivel remover o primeiro." << std::endl;
    }
}

void removerUltimo(std::list<int>& lista) {
    if (!lista.empty()) {
        lista.pop_back();
    } else {
        std::cout << "Lista vazia. Impossivel remover o ultimo." << std::endl;
    }
}

void removerValor(std::list<int>& lista, int valor) {
    if (!lista.empty()) {
        lista.remove(valor);
    } else {
        std::cout << "Lista vazia. Impossivel remover o valor." << std::endl;
    }
}

int main() {
    std::list<int> nums;

    nums.push_back(10);
    nums.push_back(20);
    nums.push_back(10);
    nums.push_back(30);

    exibir(nums);

    removerPrimeiro(nums);
    exibir(nums);

    removerUltimo(nums);
    exibir(nums);

    removerValor(nums, 10);
    exibir(nums);

    removerPrimeiro(nums);
    removerPrimeiro(nums);

    return 0;
}
