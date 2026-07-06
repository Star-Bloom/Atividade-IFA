#include <iostream>
using namespace std;

int main() {
    char resp;
    int n;
    
    do {
        do {
            cout << "Informe um valor para o fatorial (>= 0): ";
            cin >> n;
            if (n < 0) cout << "Erro! Valor nao pode ser negativo." << endl;
        } while (n < 0);
        
        long long fat = 1;
        cout << n << "! = ";
        
        if (n == 0) {
            cout << "1 = 1" << endl;
        } else {
            for (int i = n; i >= 1; i--) {
                fat *= i;
                if (i == 1) cout << i << " = ";
                else cout << i << " x ";
            }
            cout << fat << endl;
        }
        
        do {
            cout << "Novo calculo? (S/N): ";
            cin >> resp;
        } while (resp != 'S' && resp != 's' && resp != 'N' && resp != 'n');
        
    } while (resp == 'S' || resp == 's');
    
    return 0;
}
