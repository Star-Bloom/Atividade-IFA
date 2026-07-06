#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double faturamento[10] = {0.0};
    int opcao;
    
    do {
        cout << "\n--- MENU DE FROTAS ---" << endl;
        cout << "0 - Finalizar o dia" << endl;
        cout << "1 - Informar entrega" << endl;
        cout << "2 - Listar faturamentos" << endl;
        cout << "3 - Listar comissoes" << endl;
        cout << "4 - Motoboy destaque" << endl;
        cout << "Opcao: ";
        cin >> opcao;
        
        if (opcao == 1) {
            int moto;
            double valor;
            cout << "Numero do motoboy (1-10): ";
            cin >> moto;
            if (moto >= 1 && moto <= 10) {
                cout << "Valor da entrega: R$ ";
                cin >> valor;
                faturamento[moto - 1] += valor;
            } else {
                cout << "Motoboy invalido!" << endl;
            }
        } 
        else if (opcao == 2) {
            double total = 0;
            cout << fixed << setprecision(2);
            for (int i = 0; i < 10; i++) {
                cout << "Moto: " << (i + 1) << " - R$ " << faturamento[i] << endl;
                total += faturamento[i];
            }
            cout << "Total: R$ " << total << endl;
        } 
        else if (opcao == 3) {
            double totalComissao = 0;
            cout << fixed << setprecision(2);
            for (int i = 0; i < 10; i++) {
                double comissao = faturamento[i] * 0.10;
                cout << "Moto: " << (i + 1) << " - Comissao: R$ " << comissao << endl;
                totalComissao += comissao;
            }
            cout << "Total de comissoes: R$ " << totalComissao << endl;
        } 
        else if (opcao == 4) {
            int destaque = 0;
            double maior = faturamento[0];
            for (int i = 1; i < 10; i++) {
                if (faturamento[i] > maior) {
                    maior = faturamento[i];
                    destaque = i;
                }
            }
            cout << fixed << setprecision(2);
            cout << "Moto que mais faturou: " << (destaque + 1) << " - R$ " << maior << endl;
        }
    } while (opcao != 0);
    
    return 0;
}