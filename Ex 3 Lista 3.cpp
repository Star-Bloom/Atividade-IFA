#include <iostream>
using namespace std;

int main() {
    char sexo;
    do {
        cout << "Informe o sexo (F/M): ";
        cin >> sexo;
    } while (sexo != 'F' && sexo != 'f' && sexo != 'M' && sexo != 'm');
    
    cout << "Sexo registrado." << endl;
    return 0;
}