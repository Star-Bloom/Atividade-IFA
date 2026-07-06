#include <iostream>
using namespace std;

int main() {
    char resp;
    
    do {
        // Toda a lógica do exercício 11 encapsulada aqui
        int n, qtd_pos = 0, qtd_neg = 0;
        float valor, maior, menor, soma = 0;
        
        do {
            cout << "Informe a quantidade de numeros (0 < N < 20): ";
            cin >> n;
        } while (n <= 0 || n >= 20);
        
        for (int i = 1; i <= n; i++) {
            cout << "Digite o valor " << i << ": ";
            cin >> valor;
            soma += valor;
            if (valor >= 0) qtd_pos++; else qtd_neg++;
            
            if (i == 1) { maior = valor; menor = valor; } 
            else { if (valor > maior) maior = valor; if (valor < menor) menor = valor; }
        }
        
        cout << "Maior: " << maior << " | Menor: " << menor << " | Media: " << soma/n << endl;
        
        do {
            cout << "Deseja uma nova execucao? (S/N): ";
            cin >> resp;
        } while (resp != 'S' && resp != 's' && resp != 'N' && resp != 'n');
        
    } while (resp == 'S' || resp == 's');
    
    return 0;
}