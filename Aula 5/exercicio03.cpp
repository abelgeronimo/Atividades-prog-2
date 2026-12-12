#include <iostream>
using namespace std;

inline double converteParaReais(double dolares, double cotacao) {
    return dolares * cotacao;
}

int main() {
    double dolares, cotacao;

    cout << "Digite a quantia em dolares: ";
    cin >> dolares;
    cout << "Digite a cotacao do dolar em reais: ";
    cin >> cotacao;

    cout << "Valor em reais: R$ " << converteParaReais(dolares, cotacao) << endl;

    return 0;
}
