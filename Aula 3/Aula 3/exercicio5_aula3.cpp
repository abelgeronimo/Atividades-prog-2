#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Digite um numero inteiro: ";
    cin >> n;

    if (n < 0) {
        cout << "Nao existe fatorial de numero negativo." << endl;
    } else {
        long long fatorial = 1;
        for (int i = 1; i <= n; i++) {
            fatorial *= i;
        }
        cout << "Fatorial de " << n << " e: " << fatorial << endl;
    }

    return 0;
}
