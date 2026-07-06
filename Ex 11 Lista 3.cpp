#include <iostream>
using namespace std;

int main() {
    int n, qtd_pos = 0, qtd_neg = 0;
    float valor, maior, menor, soma = 0;
    
    do {
        cout << "Informe a quantidade de numeros (0 < N < 20): ";
        cin >> n;
        if (n <= 0 || n >= 20) cout << "Erro! Quantidade invalida." << endl;
    } while (n <= 0 || n >= 20);
    
    for (int i = 1; i <= n; i++) {
        cout << "Digite o valor " << i << ": ";
        cin >> valor;
        
        soma += valor;
        if (valor >= 0) qtd_pos++; else qtd_neg++;
        
        if (i == 1) {
            maior = valor;
            menor = valor;
        } else {
            if (valor > maior) maior = valor;
            if (valor < menor) menor = valor;
        }
    }
    
    cout << "\na. Maior valor: " << maior << endl;
    cout << "b. Menor valor: " << menor << endl;
    cout << "c. Soma: " << soma << endl;
    cout << "d. Media: " << soma / n << endl;
    cout << "e. Porcentagem positivos: " << ((float)qtd_pos / n) * 100 << "%" << endl;
    cout << "f. Porcentagem negativos: " << ((float)qtd_neg / n) * 100 << "%" << endl;
    
    return 0;
}