#include <iostream>
using namespace std;

int main() {
    int val1, val2;
    cout << "Digite o primeiro valor: ";
    cin >> val1;
    
    do {
        cout << "Digite o segundo valor (deve ser maior que " << val1 << "): ";
        cin >> val2;
    } while (val2 <= val1);
    
    cout << "Valores registrados com sucesso." << endl;
    return 0;
}