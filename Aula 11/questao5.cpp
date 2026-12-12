#include <iostream>
#include <queue>
#include <string>

int main() {
    std::queue<std::string> filaImpressao;

    filaImpressao.push("Documento1.pdf");
    filaImpressao.push("Relatorio.docx");
    filaImpressao.push("Foto.png");

    while (!filaImpressao.empty()) {
        std::cout << "Proximo documento a imprimir: " << filaImpressao.front() << std::endl;
        std::cout << "Processando: " << filaImpressao.front() << std::endl;
        filaImpressao.pop();
    }

    if (filaImpressao.empty()) {
        std::cout << "Fila de impressao vazia." << std::endl;
    }

    return 0;
}
