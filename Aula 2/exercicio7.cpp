#include <iostream>
#include <string>

using namespace std;

int main() {
    string entrada;
    cout << "Digite um numero inteiro: ";
    cin >> entrada;

    int numero = stoi(entrada);
    bool existe = static_cast<bool>(numero);
    bool eh_positivo_e_par = (numero > 0) && (numero % 2 == 0);

    cout << boolalpha;
    cout << "Valor booleano do numero (nao-zero): " << existe << endl;
    cout << "O numero e positivo e par? " << eh_positivo_e_par << endl;

    return 0;
}
