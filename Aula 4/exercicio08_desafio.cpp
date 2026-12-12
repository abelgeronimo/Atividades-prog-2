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

    int pos;
    cout << "Digite a posicao do elemento a ser removido (1 a " << n << "): ";
    cin >> pos;

    if (pos < 1 || pos > n) {
        cout << "Posicao invalida." << endl;
        delete[] vetor;
        return 1;
    }

    pos--;

    int* novo = new int[n - 1];

    int k = 0;
    for (int i = 0; i < n; i++) {
        if (i != pos) {
            novo[k] = vetor[i];
            k++;
        }
    }

    delete[] vetor;
    vetor = novo;
    n--;

    cout << "Array final: ";
    for (int i = 0; i < n; i++) {
        cout << vetor[i] << " ";
    }
    cout << endl;

    delete[] vetor;

    return 0;
}
