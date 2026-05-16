/*
Alef Aves Farias
Heitor Silva Medeiros
Igor Fuganti
Luiz Gustavo Tironi
*/

#include <iostream>

using namespace std;

#include <string>

int main() {

    string nome;
    int nivel=0, opcao;
    float vendas;

    bool rebaixamento = false;

    

    do{  
        cout << "digite a opcao: (1 - calcular bonificacao)\n(2-sair)";
        cin >> opcao;
        if (opcao == 2){
            cout << "FIM FO PROGRAMA!"; 
            break;

        }
   
        else if (opcao == 1){
            cout << "Qual o nome do vendedor: ";
            cin >> nome;
            cout << "\n Qual o nivel do vendedor\n1. Nível 01\n2. nivel 02\n3. nivel 03)" << endl;
            cin >> nivel;

            cout << "Quanto o vendedeor vendeu";
            cin >> vendas;

            float bonificacao = 0;

            do {

                if (nivel == 1){

                    if (vendas < 5000){
                        cout << "vendedor" << nome <<"esta em risco de demissao."<<endl;
                        rebaixamento = true;
                    } else if (vendas > 20000 && vendas <= 50000){
                        bonificacao = vendas * 0.2;
                    }  else if (vendas <= 80000){
                        bonificacao = vendas * 0.35;
                    } else if (vendas > 80000){
                        nivel = 2;
                        cout << "vendedor" << nome <<"promovido ao nivel 2."<<endl;
                    }
                }
                
                if (nivel == 2){
                    if (vendas < 50000){
                        cout << "vendedor" << nome <<"esta em risco de virar nivel 1 " <<endl;
                        rebaixamento = true;
                    } else if (vendas > 90000 && vendas <= 120000){
                        bonificacao = vendas * 0.25;
                    }  else if (vendas <= 200000){
                        bonificacao = vendas * 0.4;
                    } else if (vendas > 200000){
                        cout << "vendedor" << nome << nivel <<"promovido ao nivel 3."<<endl;
                        nivel = 3;

                    }
                }
                if (nivel == 3){
                    if (vendas < 100000){
                        cout << "vendedor" << nome << nivel <<"esta em risco de virar nivel 2 " <<endl;
                        rebaixamento = true;
                    } else if (vendas > 210000 && vendas <= 250000){
                        bonificacao = vendas * 0.30;
                    }  else if (vendas <= 500000){
                        bonificacao = vendas * 0.45;
                    } else if (vendas > 500000){
                        cout << "vendedor" << nome << nivel <<"virou o dono da firma!"<<endl;
                        nivel = 3;

                    }
                }
            
            } while (bonificacao == 0 and rebaixamento == false);

            if (bonificacao!=0){
                cout << "Bonificaçao do Vendedor" << bonificacao;
            }
        }
        else{
            cout << "Opcao invalida" << endl;
        }
    } while(opcao != 2);

    return 0;
}