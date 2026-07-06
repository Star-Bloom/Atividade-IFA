#include <iostream>
using namespace std;

int main() {
    int x, a, b;
    
    do {
        cout << "Informe o valor X (positivo): ";
        cin >> x;
    } while (x <= 0);
    
    cout << "Informe o inicio do intervalo (A): ";
    cin >> a;
    
    do {
        cout << "Informe o fim do intervalo (B, maior que A): ";
        cin >> b;
    } while (b <= a);
    
    cout << "Tabuada do " << x << " decrescente de " << b << " ate " << a << ":" << endl;
    for (int i = b; i >= a; i--) {
        cout << x << " x " << i << " = " << (x * i) << endl;
    }
    return 0;
}