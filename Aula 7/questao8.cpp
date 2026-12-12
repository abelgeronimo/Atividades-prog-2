#include <iostream>
#include <stack>
#include <string>
#include <sstream>

int main() {
    std::string frase = "Aprender estruturas de dados em C++";
    std::stringstream ss(frase);
    std::string palavra;
    std::stack<std::string> pilha;

    while (ss >> palavra) {
        pilha.push(palavra);
    }

    std::cout << "Frase original: " << frase << std::endl;
    std::cout << "Frase invertida: ";

    while (!pilha.empty()) {
        std::cout << pilha.top() << " ";
        pilha.pop();
    }
    std::cout << std::endl;

    return 0;
}
