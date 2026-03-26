//
// Created by ligam on 3/26/2026.
//
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;
int metKaulinu() {
    return rand() % 6 + 1;
}

int galvenaisVariants(int punkti1, int punkti2) {
    return punkti1 + punkti2;
}

int uzlabotaisVariants(int punkti1, int punkti2, int& kopejie) {
    // Divi vieninieki - zaudē visus punktus
    if (punkti1 == 1 && punkti2 == 1) {
        kopejie = 0;
        return 0;
    }
    // Viens vieninieks - gājiena punkti = 0
    if (punkti1 == 1 || punkti2 == 1) {
        return 0;
    }
    // Vienādi kauliņi - dubultojas
    if (punkti1 == punkti2) {
        return (punkti1 + punkti2) * 2;
    }
    return punkti1 + punkti2;
}

void speletajaGajiens(const string& vards, int& kopejie, bool uzlabots) {
    int k1 = metKaulinu();
    int k2 = metKaulinu();
    int gajiens;

    if (uzlabots) {
        gajiens = uzlabotaisVariants(k1, k2, kopejie);
    } else {
        gajiens = galvenaisVariants(k1, k2);
    }

    kopejie += gajiens;
    cout << vards << ": " << k1 << " " << k2 << " | " << kopejie << endl;
}

int noteiktSacejumu() {
    string atbilde;
    int moneta = rand() % 2; // 0 = monēta, 1 = ģerbonis
    cout << "Lai noteiktu kas sac speli, uzmesim monetu!" << endl;
    cout << "Uzminiet: moneta vai gerbonis? ";
    cin >> atbilde;

    if ((atbilde == "moneta" && moneta == 0) || (atbilde == "gerbonis" && moneta == 1)) {
        cout << "Pareizi! Ju sacat speli." << endl;
        return 0; // Lietotājs sāk
    } else {
        cout << "Nepareizi! Dators sac speli." << endl;
        return 1; // Dators sāk
    }
}

int main() {
    srand(time(0));

    int variants;
    cout << "Izveleties variants (1 - pamatspele, 2 - ar bonusiem, 3 - ar bonusiem + moneta): ";
    cin >> variants;
    bool uzlabots = (variants == 2 || variants == 3);

    int lietotajsPunkti = 0;
    int datorsPunkti = 0;
    int sakums = 0; // 0 = lietotājs sāk, 1 = dators sāk

    if (variants == 3) {
        sakums = noteiktSacejumu();
    }

    while (lietotajsPunkti < 100 && datorsPunkti < 100) {
        if (sakums == 0) {
            speletajaGajiens("Lietotajs", lietotajsPunkti, uzlabots);
            if (lietotajsPunkti >= 100) break;
            speletajaGajiens("Dators   ", datorsPunkti, uzlabots);
        } else {
            speletajaGajiens("Dators   ", datorsPunkti, uzlabots);
            if (datorsPunkti >= 100) break;
            speletajaGajiens("Lietotajs", lietotajsPunkti, uzlabots);
        }
    }

    cout << endl;
    if (lietotajsPunkti >= 100 && (sakums == 0 || datorsPunkti < 100)) {
        cout << "Uzvareja Lietotajs" << endl;
    } else {
        cout << "Uzvareja Dators" << endl;
    }

    cout << "Ieguti punkti:" << endl;
    cout << "Lietotajs: " << lietotajsPunkti << endl;
    cout << "Dators:    " << datorsPunkti << endl;

    return 0;
}