#include <iostream>
using namespace std;

int calculaQuadrado(int n) {
    return n * n;
}

double calculaQuadrado(double n) {
    return n * n;
}

int main() {
    int inteiro = 7;
    double real = 2.5;

    cout << "Quadrado de " << inteiro << " (int): " << calculaQuadrado(inteiro) << endl;
    cout << "Quadrado de " << real << " (double): " << calculaQuadrado(real) << endl;

    return 0;
}
