#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Digite a quantidade de elementos: ";
    cin >> n;

    int* vetor = new int[n];

    for (int i = 0; i < n; i++) {
        cout << "Digite o valor " << i + 1 << ": ";
        cin >> vetor[i];
    }

    int novoValor;
    cout << "Digite o novo valor a ser inserido no final: ";
    cin >> novoValor;

    int* novo = new int[n + 1];

    for (int i = 0; i < n; i++) {
        novo[i] = vetor[i];
    }
    novo[n] = novoValor;

    delete[] vetor;
    vetor = novo;
    n++;

    cout << "Array final: ";
    for (int i = 0; i < n; i++) {
        cout << vetor[i] << " ";
    }
    cout << endl;

    delete[] vetor;

    return 0;
}
