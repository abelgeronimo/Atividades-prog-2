#include <iostream>
#include <iomanip>
using namespace std;

const int ANO = 2;
const int TRIMESTRE = 4;

int main() {
    double despesas[ANO][TRIMESTRE];
    double total = 0;

    for (int i = 0; i < ANO; i++) {
        for (int j = 0; j < TRIMESTRE; j++) {
            cout << "Despesa do ano " << i + 1 << ", trimestre " << j + 1 << ": ";
            cin >> despesas[i][j];
            total += despesas[i][j];
        }
    }

    cout << endl;
    cout << fixed << setprecision(2);
    cout << setw(8) << "Ano";
    for (int j = 0; j < TRIMESTRE; j++) {
        cout << setw(12) << "Trim " + to_string(j + 1);
    }
    cout << endl;

    for (int i = 0; i < ANO; i++) {
        cout << setw(8) << i + 1;
        for (int j = 0; j < TRIMESTRE; j++) {
            cout << setw(12) << despesas[i][j];
        }
        cout << endl;
    }

    cout << endl;
    cout << "Total geral: " << total << endl;

    return 0;
}
