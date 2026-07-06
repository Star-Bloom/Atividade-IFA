#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main() {
    int oculto, li = 1, ls = 100, vez = 1, palpite, qtde;
    
    srand(time(NULL));
    oculto = rand() % 98 + 2; 
    
    do {
        cout << "Quantos jogadores vao participar? (2..5): ";
        cin >> qtde;
    } while (qtde < 2 || qtde > 5);
    
    do {
        int erros = 0;
        bool palpiteValido = false;
        
        
        do {
            cout << "Jogador " << vez << ", informe numero entre " << li << " e " << ls << ": ";
            cin >> palpite;
            
            if (palpite <= li || palpite >= ls) {
                erros++;
                if (erros == 1) {
                    cout << "Erro 1: Palpite invalido. Verifique." << endl;
                } else if (erros == 2) {
                    cout << "Erro 2: Palpite continua invalido. Presta atencao no intervalo porra." << endl;
                } else if (erros == 3) {
                    cout << "Erro 3: Caralho. Voce nao tem condicao de continuar participando, muito burro. Voce perdeu!" << endl;
                    return 0; 
                }
            } else {
                palpiteValido = true;
            }
        } while (!palpiteValido);
        
        if (palpite < oculto) {
            li = palpite;
        } else if (palpite > oculto) {
            ls = palpite;
        } else {
            cout << "Parabens jogador " << vez << ", voce perdeu!!!" << endl;
        }
        
        vez++;
        if (vez > qtde) vez = 1;
        
    } while (palpite != oculto);
    
    return 0;
}
