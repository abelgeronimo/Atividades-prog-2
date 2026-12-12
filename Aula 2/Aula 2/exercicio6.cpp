#include <iostream>

namespace Geometria {
    namespace Retangulo {
        double calcularArea(double b, double h) {
            return b * h;
        }
    }
    namespace Circulo {
        const double PI = 3.14159;
        double calcularArea(double r) {
            return PI * r * r;
        }
    }
}

int main() {
    double areaR1 = Geometria::Retangulo::calcularArea(5.0, 4.0);
    double areaC1 = Geometria::Circulo::calcularArea(3.0);
    std::cout << "Forma 1 (Totalmente Qualificado):" << std::endl;
    std::cout << "Area Retangulo: " << areaR1 << " | Area Circulo: " << areaC1 << std::endl;

    using Geometria::Retangulo::calcularArea;
    double areaR2 = calcularArea(6.0, 2.0);
    std::cout << "\nForma 2 (Using Especifico para Retangulo):" << std::endl;
    std::cout << "Area Retangulo: " << areaR2 << std::endl;

    using namespace Geometria::Circulo;
    double areaC3 = calcularArea(2.0);
    std::cout << "\nForma 3 (Using Namespace Circulo):" << std::endl;
    std::cout << "Area Circulo: " << areaC3 << std::endl;

    return 0;
}
