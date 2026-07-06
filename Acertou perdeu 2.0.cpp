#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <string>
using namespace std;

int main() {
    int oculto, li = 1, ls = 100, vez = 1, palpite, qtde;
    string nomes[5];
    
    srand(time(NULL));
    oculto = rand() % 98 + 2; 
    
    do {
        cout << "Quantos jogadores vao participar? (2..5): ";
        cin >> qtde;
    } while (qtde < 2 || qtde > 5);
    
    cin.ignore();
    for (int i = 0; i < qtde; i++) {
        cout << "Nome do jogador " << (i + 1) << ": ";
        getline(cin, nomes[i]);
    }
    
    do {
        int erros = 0;
        bool palpiteValido = false;
        
        do {
            cout << nomes[vez-1] << ", informe numero entre " << li << " e " << ls << ": ";
            cin >> palpite;
            
            if (palpite <= li || palpite >= ls) {
                erros++;
                if (erros == 1) cout << "Erro 1: Palpite invalido. Verifique." << endl;
                else if (erros == 2) cout << "Erro 2: Palpite continua invalido. Presta atencao porra." << endl;
                else {
                    cout << "Erro 3: Sem condicao. Voce perdeu!" << endl;
                    return 0;
                }
            } else {
                palpiteValido = true;
            }
        } while (!palpiteValido);
        
        if (palpite < oculto) li = palpite;
        else if (palpite > oculto) ls = palpite;
        else cout << "Parabens " << nomes[vez-1] << ", voce perdeu!!!" << endl;
        
        vez++;
        if (vez > qtde) vez = 1;
        
    } while (palpite != oculto);
    
    return 0;
}