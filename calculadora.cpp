#include <iostream>
using namespace std;

// Função para calcular ROI
double calcularROI(double ganho, double investimento) {
    return (ganho - investimento) / investimento;
}

int main() {
    double investimento, ganho;

    // Entrada do investimento
    cout << "Digite o valor do investimento: ";
    cin >> investimento;

    // Validação imediata
    if (investimento == 0) {
        cout << "Erro: o investimento nao pode ser 0." << endl;
    } else {
        // Só pede o ganho se o investimento for válido
        cout << "Digite o valor do ganho: ";
        cin >> ganho;

        double roi = calcularROI(ganho, investimento);
        cout << "ROI: " << roi << " (" << roi * 100 << "%)" << endl;
    }

    return 0;
}