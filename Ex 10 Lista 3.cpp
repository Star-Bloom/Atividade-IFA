#include <iostream>
using namespace std;

int main() {
    int valor, maior = 0, soma = 0;
    
    for (int i = 1; i <= 10; i++) {
        do {
            cout << "Digite o " << i << "o valor (positivo): ";
            cin >> valor;
            if (valor <= 0) cout << "Erro! Somente positivos." << endl;
        } while (valor <= 0);
        
        soma += valor;
        if (i == 1 || valor > maior) {
            maior = valor;
        }
    }
    
    cout << "\na. Maior valor: " << maior << endl;
    cout << "b. Soma: " << soma << endl;
    cout << "c. Media: " << (float)soma / 10 << endl;
    return 0;
}