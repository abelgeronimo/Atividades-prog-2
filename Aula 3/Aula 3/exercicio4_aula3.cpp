#include <iostream>

using namespace std;

int main() {
    double salario;
    cout << "Digite o salario do funcionario: ";
    cin >> salario;

    double novo_salario;

    if (salario < 3000.0) {
        novo_salario = salario * 1.50;
    } else if (salario <= 10000.0) {
        novo_salario = salario * 1.20;
    } else {
        novo_salario = salario * 1.15;
    }

    cout << "Novo salario reajustado: R$ " << novo_salario << endl;

    return 0;
}
