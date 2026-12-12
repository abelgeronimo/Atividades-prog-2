#include <iostream>

using namespace std;

int main() {
    int ano;
    cout << "Digite um ano: ";
    cin >> ano;

    if (ano >= 1930 && (ano - 1930) % 4 == 0 && ano != 1942 && ano != 1946) {
        cout << ano << " e ano de Copa do Mundo!" << endl;
    } else {
        cout << ano << " nao e ano de Copa do Mundo." << endl;
    }

    return 0;
}
