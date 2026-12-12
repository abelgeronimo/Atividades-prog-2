#include <iostream>
#include <stack>
#include <string>

int main() {
    std::stack<std::string> texto;

    texto.push("Ola");
    texto.push("mundo");
    texto.push("C++");

    if (!texto.empty()) {
        std::cout << "Palavra no topo: " << texto.top() << std::endl;
    }

    if (!texto.empty()) {
        std::cout << "Desfazendo: " << texto.top() << std::endl;
        texto.pop();
    }

    if (!texto.empty()) {
        std::cout << "Nova palavra no topo: " << texto.top() << std::endl;
    }

    return 0;
}
