// rgb.cpp
// Benelkadi Abdoullah
// 24/11/2026
// Description : Codage et décodage de couleurs RGB à l'aide d'une union et d'une structure.
//***********************************************************************************************************************************************
#include <iostream>
#include <iomanip>

using namespace std;

struct Srgb {
    unsigned char r;
    unsigned char g;
    unsigned char b;
};

union UColor {
    unsigned int val;
    Srgb components;
    unsigned char tabCol[3];
};

int main() {
    cout << "Programme Codage de couleur RGB" << endl;
    UColor couleur;
    couleur.val = 0;

    int choix = 0;
    cout << "1. Saisir les 3 composantes (R, G, B) en hexadecimal" << endl;
    cout << "2. Saisir la valeur entiere unique en hexadecimal" << endl;
    cout << "Votre choix : ";
    cin >> choix;

    if (choix == 1) {
        unsigned int r, g, b;
        cout << "Entrez R (en hexa, ex: FF) : ";
        cin >> hex >> r;
        cout << "Entrez G (en hexa, ex: 80) : ";
        cin >> hex >> g;
        cout << "Entrez B (en hexa, ex: 1A) : ";
        cin >> hex >> b;

        couleur.components.r = static_cast<unsigned char>(r);
        couleur.components.g = static_cast<unsigned char>(g);
        couleur.components.b = static_cast<unsigned char>(b);
    }
    else {
        cout << "Entrez la valeur unique en hexa (ex: 1A80FF) : ";
        cin >> hex >> couleur.val;
    }

    cout << hex << uppercase << setfill('0');
    cout << "\n--- Affichage via les 3 membres de l'union (Hexa) ---" << endl;
    cout << "1. Valeur unique (val)        : 0x" << setw(6) << couleur.val << endl;
    cout << "2. Structure (components)     : R=0x" << setw(2) << static_cast<int>(couleur.components.r)
        << " G=0x" << setw(2) << static_cast<int>(couleur.components.g)
        << " B=0x" << setw(2) << static_cast<int>(couleur.components.b) << endl;
    cout << "3. Tableau (tabCol[0..2])     : [0]=0x" << setw(2) << static_cast<int>(couleur.tabCol[0])
        << " [1]=0x" << setw(2) << static_cast<int>(couleur.tabCol[1])
        << " [2]=0x" << setw(2) << static_cast<int>(couleur.tabCol[2]) << dec << endl;

    return 0;
}
