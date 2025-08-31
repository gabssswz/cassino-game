

//
// Created by gabriel on 30/08/2025.
//


#include <iostream>
using namespace std;

string getEmoji (int num) {
    switch (num) {
        case 1: return "🔥";
        case 2: return "😈";
        case 3: return "🤤";
        default:return "🙏";

    }
}

int main() {
    srand(time(NULL));

    int comecar, decisao;

    double banca, lucro, aposta;

    banca = 1000;


    cout << "============================== \n";
    cout << "BEM VINDO AO DIGUINHO DO PIX \n";
    cout << "um oferecimento gabs producoes \n";
    cout << "============================== \n";
    cout << "Sua banca e de: R$" << banca << " \n" << endl;

    //menu de opcoes

    cout << "O que deseja fazer? \n";
    cout << "1 - APOSTAR \n";
    cout << "2 - SAIR \n";
    cin >> decisao;

    while (decisao == 1 && banca > 0) {
        cout << " \nQuanto voce deseja apostar? \n";
        cin >> aposta;

        if (aposta > banca){
            cout << "Valor maior que sua banca! Nao e possivel ser feita a aposta!";
            continue;
        }
        int random1 = rand() % 5 + 1;
        int random2 = rand() % 5 + 1;
        int random3 = rand() % 5 + 1;

        cout << random1 << " " << random2 <<  " " << random3 <<  " "<< endl;

        if (random1 == random2 || random2 == random3) {

            //lucro caso sejam dois numeros iguais

            lucro = aposta * 0.25;
            lucro = lucro + aposta;
            banca = banca + lucro;

            cout << "PARABENS, VOCE GANHOU: R$" << lucro << endl;
            cout << "Sua banca e de: R$" << banca << endl;

            cout << "DESEJA APOSTAR NOVAMENTE: \n";
            cout << "1 - SIM \n";
            cout << "2 - NAO \n";
            cin >> decisao;


        } else if (random1 == random2 && random2 == random3 && random1 == random3) {

            //lucro caso sejam 3 iguais

            lucro = aposta * 2;
            banca = banca + lucro;

            cout << "PARABENS VOCE GANHOU: R$ " << lucro << endl;
            cout << "Sua banca e de: R$" << banca << endl;

            cout << "DESEJA APOSTAR NOVAMENTE: \n";
            cout << "1 - SIM \n";
            cout << "2 - NAO \n";
            cin >> decisao;


        } else if (random1 == random3) {

            //lucro caso o primeiro numero seja igual ao terceiro

                lucro = aposta * 0.25;
                lucro = lucro + aposta;
                banca = banca + lucro;

                cout << "PARABENS, VOCE GANHOU: R$" << lucro << endl;
                cout << "Sua banca e de: R$" << banca << endl;

            cout << "DESEJA APOSTAR NOVAMENTE: \n";
            cout << "1 - SIM \n";
            cout << "2 - NAO \n";
            cin >> decisao;
        }
        else{
            lucro = banca - aposta;
            banca = lucro;
            cout << "NAO FOI DESSA VEZ :/ \n";
            cout << "Sua banca e de R$" << banca <<  "\n" << endl;


            cout << "DESEJA APOSTAR NOVAMENTE: \n";
            cout << "1 - SIM \n";
            cout << "2 - NAO \n";
            cin >> decisao;


        }

    }
}

/*
 algumas notas sobre:
 colocar o laco while do lado de fora e usar continue
caso nn colocar o numero sempre serao os mesmos

nota de dificuldade do projeto: 3/5
 */