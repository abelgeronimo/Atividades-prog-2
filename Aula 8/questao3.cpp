#include <iostream>
#include <list>
#include <string>

void listar(const std::list<std::string>& tarefas) {
    std::cout << "Lista de Tarefas (" << tarefas.size() << "):" << std::endl;
    for (const auto& t : tarefas) {
        std::cout << "- " << t << std::endl;
    }
}

int main() {
    std::list<std::string> tarefas;

    tarefas.push_back("Estudar C++");
    tarefas.push_front("Fazer exercicios");
    tarefas.push_back("Revisar codigo");

    listar(tarefas);

    tarefas.remove("Estudar C++");

    std::cout << "\nApos remover 'Estudar C++':" << std::endl;
    listar(tarefas);

    return 0;
}
