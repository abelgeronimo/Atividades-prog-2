#include <iostream>

#define TAXA_JUROS 0.05

using namespace std;

int main() {
    const int ANOS = 3;
    double capital_inicial;

    cout << "Digite o capital inicial: ";
    cin >> capital_inicial;

    double montante = capital_inicial * (1 + TAXA_JUROS * ANOS);
    double diferenca = montante - capital_inicial;

    cout << "Montante final: R$ " << montante << endl;
    cout << "Diferenca (Rendimento): R$ " << diferenca << endl;

    return 0;
}
