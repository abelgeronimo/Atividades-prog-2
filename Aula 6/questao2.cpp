#include <iostream>
#include <memory>

struct Recurso {
    int id;
    Recurso(int id) : id(id) {}
};

int main() {
    auto uPtr = std::make_unique<Recurso>(1);
    std::cout << "Unique_ptr ID: " << uPtr->id << std::endl;

    std::shared_ptr<Recurso> sPtr1 = std::make_shared<Recurso>(2);
    std::cout << "use_count inicial: " << sPtr1.use_count() << std::endl;

    {
        std::shared_ptr<Recurso> sPtr2 = sPtr1;
        std::cout << "use_count apos copiar: " << sPtr1.use_count() << std::endl;
    }
    std::cout << "use_count apos escopo: " << sPtr1.use_count() << std::endl;

    std::weak_ptr<Recurso> wPtr = sPtr1;
    if (auto sPtrObs = wPtr.lock()) {
        std::cout << "Objeto observado ativo. ID: " << sPtrObs->id << std::endl;
    }

    sPtr1.reset();

    if (auto sPtrObs = wPtr.lock()) {
        std::cout << "Objeto observado ativo." << std::endl;
    } else {
        std::cout << "Objeto observado foi destruido." << std::endl;
    }

    return 0;
}
