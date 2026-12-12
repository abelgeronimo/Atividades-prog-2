#include <iostream>
using namespace std;

struct Data {
    int dia;
    int mes;
    int ano;
};

int main() {
    Data d;

    cout << "Digite o dia: ";
    cin >> d.dia;
    cout << "Digite o mes: ";
    cin >> d.mes;
    cout << "Digite o ano: ";
    cin >> d.ano;

    cout << "Data digitada: " << d.dia << "/" << d.mes << "/" << d.ano << endl;

    return 0;
}
