#include <iostream>
#include "calculadora.hpp"

int main() {
    const int a = 7;
    const int b = 6;

    std::cout << "Projeto C++ moderno do Charles" << '\n';
    std::cout << "Soma: " << lumen::somar(a, b) << '\n';
    std::cout << "Multiplicacao: " << lumen::multiplicar(a, b) << '\n';

    return 0;
}
