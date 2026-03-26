//
// Created by ligam on 3/26/2026.
//
#include <iostream>
#include <string>
using namespace std;

int main() {
    int min, max;

    cout << "Programa uzminees lietotaja izveleetu skaitli no intervala [m; n]." << endl;
    cout << "Iedomajies skaitli un ievadi intervala galapunktus:" << endl;
    cout << "m ==> ";
    cin >> min;
    cout << "n ==> ";
    cin >> max;

    int minejmumi = 0;
    string atbilde;

    do {
        // Binārā meklēšana - vienmēr min viduspunkts!
        int minejmums = (min + max) / 2;
        minejmumi++;

        cout << "Skaitlis ir " << minejmums << " ==> ";
        cin >> atbilde;

        if (atbilde == "lielaks") {
            min = minejmums + 1; // skaitlis ir augstāk
        } else if (atbilde == "mazaks") {
            max = minejmums - 1; // skaitlis ir zemāk
        }

    } while (atbilde != "uzminets");

    cout << "Minejumu skaits: " << minejmumi << endl;

    return 0;
}