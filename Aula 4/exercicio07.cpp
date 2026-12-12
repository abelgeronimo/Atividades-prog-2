#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Digite a quantidade de elementos: ";
    cin >> n;

    double* valores = new double[n];
    double soma = 0;

    for (int i = 0; i < n; i++) {
        cout << "Digite o valor " << i + 1 << ": ";
        cin >> valores[i];
        soma += valores[i];
    }

    cout << "Media: " << soma / n << endl;

    delete[] valores;

    return 0;
}
