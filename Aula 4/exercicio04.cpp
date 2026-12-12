#include <iostream>
#include <string>
using namespace std;

struct Aluno {
    string nome;
    int matricula;
    double nota1;
    double nota2;
    double nota3;
};

double calculaMedia(Aluno a) {
    return (a.nota1 + a.nota2 + a.nota3) / 3;
}

int main() {
    Aluno aluno;

    cout << "Digite o nome do aluno: ";
    getline(cin, aluno.nome);
    cout << "Digite a matricula: ";
    cin >> aluno.matricula;
    cout << "Digite a nota 1: ";
    cin >> aluno.nota1;
    cout << "Digite a nota 2: ";
    cin >> aluno.nota2;
    cout << "Digite a nota 3: ";
    cin >> aluno.nota3;

    cout << endl;
    cout << "Nome: " << aluno.nome << endl;
    cout << "Matricula: " << aluno.matricula << endl;
    cout << "Nota 1: " << aluno.nota1 << endl;
    cout << "Nota 2: " << aluno.nota2 << endl;
    cout << "Nota 3: " << aluno.nota3 << endl;
    cout << "Media: " << calculaMedia(aluno) << endl;

    return 0;
}
