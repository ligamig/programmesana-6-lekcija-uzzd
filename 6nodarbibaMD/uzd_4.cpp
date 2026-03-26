//
// Created by ligam on 3/26/2026.
//
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int min = 1, max = 100;
    int slepenais = rand() % (max - min + 1) + min;
    int minejmumi = 0;
    int ievade;

    cout << "Jums jauzmin programmas izveleeets skaitlis no intervala [" << min << "; " << max << "]." << endl;

    do {
        cout << "Ievadi skaitli ==> ";
        cin >> ievade;
        minejmumi++;

        if (slepenais > ievade) {
            cout << "lielaks" << endl;
        } else if (slepenais < ievade) {
            cout << "mazaks" << endl;
        } else {
            cout << "uzmineets!" << endl;
        }

    } while (slepenais != ievade);

    cout << "Minejumu skaits: " << minejmumi << endl;

    return 0;
}