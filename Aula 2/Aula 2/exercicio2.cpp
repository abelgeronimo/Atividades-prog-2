#include <iostream>

using namespace std;

int main() {
    double celsius;
    cout << "Digite a temperatura em Celsius: ";
    cin >> celsius;

    double fahrenheit = celsius * 1.8 + 32;
    double kelvin = celsius + 273.15;

    cout << "Fahrenheit: " << fahrenheit << " F" << endl;
    cout << "Kelvin: " << kelvin << " K" << endl;

    int fahrenheit_int = static_cast<int>(fahrenheit);
    cout << "Fahrenheit (inteiro): " << fahrenheit_int << endl;

    return 0;
}
