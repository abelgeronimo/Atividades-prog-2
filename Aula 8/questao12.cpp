#include <iostream>
#include <string>

int main() {
    std::cout << "=== COMPARACAO DE ESTRUTURAS DE DADOS ===" << std::endl << std::endl;

    std::cout << "1. LISTA (std::list)" << std::endl;
    std::cout << "- Insercao/Remocao: Qualquer posicao (inicio, fim, meio)." << std::endl;
    std::cout << "- Regra: Nao possui ordem estrita FIFO ou LIFO (acesso sequencial flexivel)." << std::endl;
    std::cout << "- Aplicacao: Gerenciamento de tarefas dinamico, playlists de musica." << std::endl << std::endl;

    std::cout << "2. FILA (std::queue)" << std::endl;
    std::cout << "- Insercao: No final (back). Remocao: No inicio (front)." << std::endl;
    std::cout << "- Regra: FIFO (First In, First Out)." << std::endl;
    std::cout << "- Aplicacao: Filas de impressao de documentos, filas de atendimento." << std::endl << std::endl;

    std::cout << "3. PILHA (std::stack)" << std::endl;
    std::cout << "- Insercao/Remocao: Apenas no topo (push e pop)." << std::endl;
    std::cout << "- Regra: LIFO (Last In, First Out)." << std::endl;
    std::cout << "- Aplicacao: Botao desfazer (undo) em editores, navegacao no historico do browser." << std::endl;

    return 0;
}
