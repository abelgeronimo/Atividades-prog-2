#include <iostream>

using namespace std;

int contador = 100;

int main() {
    int contador = 10;

    cout << "Escopo Local (main): " << contador << endl;
    cout << "Escopo Global (::contador): " << ::contador << endl;

    if (true) {
        int contador = 1;
        cout << "Escopo Bloco IF: " << contador << endl;
        cout << "Escopo Global dentro do IF: " << ::contador << endl;
    }

    return 0;
}
