//
// Created by ligam on 3/26/2026.
//
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

int main() {
    srand(time(0));

    double punktiA = 0, punktiB = 0, punktiC = 0;
    int raundi = 10;

    for (int i = 1; i <= raundi; i++) {
        int a = rand() % 6 + 1;
        int b = rand() % 6 + 1;
        int c = rand() % 6 + 1;

        cout << "Round #" << i << endl;
        cout << "A:" << a << "  B:" << b << "  C:" << c << endl;

        // Atrast maksimumu
        int maks = a;
        if (b > maks) maks = b;
        if (c > maks) maks = c;

        // Saskaitīt cik uzvarētāji
        int uzvaret = 0;
        if (a == maks) uzvaret++;
        if (b == maks) uzvaret++;
        if (c == maks) uzvaret++;

        double dalja = 1.0 / uzvaret;

        // Piešķirt punktus un izvadīt
        if (a == maks) {
            punktiA += dalja;
            cout << "A " << dalja;
        }
        if (b == maks) {
            punktiB += dalja;
            cout << "  B " << dalja;
        }
        if (c == maks) {
            punktiC += dalja;
            cout << "  C " << dalja;
        }

        cout << endl << endl;
    }

    cout << "Gala rezultati:" << endl;
    cout << "A: " << punktiA << endl;
    cout << "B: " << punktiB << endl;
    cout << "C: " << punktiC << endl;

    return 0;
}