#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    for (int i = 1; i <= 20; i++) {
        cout << "\n--- Tabuada do " << i << " ---" << endl;
        for (int j = 1; j <= 10; j++) {
            cout << i << " x " << j << " = " << (i * j) << endl;
        }
        cout << "Pressione Enter para continuar...";
        cin.ignore(); 
        cin.get(); 
    }
    return 0;
}