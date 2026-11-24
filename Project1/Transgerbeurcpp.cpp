// Transgerbeurcpp.cpp
// Benelkadi Abdoullah
// 24/11/2026
// Description : Gestion des casiers d'un transgerbeur avec enum, union et struct.
//***********************************************************************************************************************************************
#include <iostream>
#include <cstring>

using namespace std;

enum EEtat { vide, palette, rouleau };

struct SPalette {
    int poids;
    char ref[20];
};

struct SRouleau {
    float longueur;
    int numero;
};

union UContenu {
    SPalette palette;
    SRouleau rouleau;
};

struct SCasier {
    int px;
    int py;
    EEtat etat;
    UContenu contenu;
};

int main() {
    cout << "Programme Transgerbeur" << endl;

    SRouleau ro1 = { 125.5f, 1001 };

    SPalette pa1;
    pa1.poids = 450;
    strcpy_s(pa1.ref, sizeof(pa1.ref), "PAL-2026-A");

    EEtat etatC1 = vide;

    UContenu cont;
    cont.palette = pa1;
    cont.rouleau = ro1;

    SCasier c1;
    c1.px = 2;
    c1.py = 3;
    c1.etat = palette;
    c1.contenu.palette = pa1;

    SCasier c2 = { 4, 5, palette, { { 320, "PAL-2026-B" } } };

    SCasier tabCasiers[9] = {};
    tabCasiers[0] = c1;
    tabCasiers[2] = c2;

    cout << "\n--- Tailles en memoire (sizeof) ---" << endl;
    cout << "Taille EEtat      : " << sizeof(EEtat) << " octets" << endl;
    cout << "Taille SPalette   : " << sizeof(SPalette) << " octets" << endl;
    cout << "Taille SRouleau   : " << sizeof(SRouleau) << " octets" << endl;
    cout << "Taille UContenu   : " << sizeof(UContenu) << " octets" << endl;
    cout << "Taille SCasier    : " << sizeof(SCasier) << " octets" << endl;
    cout << "Taille tabCasiers : " << sizeof(tabCasiers) << " octets" << endl;

    return 0;
}
