#include <iostream>

using namespace std;

int main() {
    char c = 'A';
    int i = 42;
    float f = 3.14f;
    double d = 2.71828;
    bool b = true;
    short s = 10;
    long l = 100000L;
    unsigned int ui = 500;

    cout << "Tipo: char | Valor: " << c << " | Tamanho: " << sizeof(c) << " bytes" << endl;
    cout << "Tipo: int | Valor: " << i << " | Tamanho: " << sizeof(i) << " bytes" << endl;
    cout << "Tipo: float | Valor: " << f << " | Tamanho: " << sizeof(f) << " bytes" << endl;
    cout << "Tipo: double | Valor: " << d << " | Tamanho: " << sizeof(d) << " bytes" << endl;
    cout << "Tipo: bool | Valor: " << b << " | Tamanho: " << sizeof(b) << " bytes" << endl;
    cout << "Tipo: short | Valor: " << s << " | Tamanho: " << sizeof(s) << " bytes" << endl;
    cout << "Tipo: long | Valor: " << l << " | Tamanho: " << sizeof(l) << " bytes" << endl;
    cout << "Tipo: unsigned int | Valor: " << ui << " | Tamanho: " << sizeof(ui) << " bytes" << endl;

    return 0;
}
