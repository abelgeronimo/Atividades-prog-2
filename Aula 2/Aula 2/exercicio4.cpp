#include <iostream>
#include <string>

using namespace std;

int main() {
    string nome;
    int idade;
    float nota;

    cout << "Digite o nome completo do aluno: ";
    getline(cin, nome);

    cout << "Digite a idade: ";
    cin >> idade;

    cout << "Digite a nota final: ";
    cin >> nota;

    string nota_str = to_string(nota);

    cout << "\n--- Confirmacao de Dados ---" << endl;
    cout << "Nome: " << nome << endl;
    cout << "Idade: " << idade << endl;
    cout << "Nota Final (string): " << nota_str << endl;

    return 0;
}
