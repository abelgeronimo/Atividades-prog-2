#include <iostream>
#include <queue>
#include <string>

void chamarProximo(std::queue<std::string>& fila) {
    if (fila.empty()) {
        std::cout << "Ninguem na fila." << std::endl;
    } else {
        std::cout << "Atendendo agora: " << fila.front() << std::endl;
        fila.pop();
    }
}

int main() {
    std::queue<std::string> atendimento;

    atendimento.push("Ana");
    atendimento.push("Carlos");
    atendimento.push("Beatriz");

    std::cout << "Pessoas aguardando: " << atendimento.size() << std::endl;

    chamarProximo(atendimento);
    std::cout << "Pessoas aguardando: " << atendimento.size() << std::endl;

    chamarProximo(atendimento);
    chamarProximo(atendimento);
    chamarProximo(atendimento);

    return 0;
}
