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

    // 1. Déclarer et initialiser un rouleau ro1
    SRouleau ro1 = { 125.5f, 1001 };

    // 2. Déclarer une palette pa1 et affecter les membres avec strcpy_s
    SPalette pa1;
    pa1.poids = 450;
    strcpy_s(pa1.ref, sizeof(pa1.ref), "PAL-2026-A");

    // 3. Déclarer et initialiser un état etatC1 à vide
    EEtat etatC1 = vide;

    // 4. Déclarer et initialiser un contenu cont avec pa1, puis lui affecter ro1
    UContenu cont;
    cont.palette = pa1;
    cont.rouleau = ro1;

    // 5. Déclarer un casier c1 avec pa1, l'état palette et coordonnées 2,3
    SCasier c1;
    c1.px = 2;
    c1.py = 3;
    c1.etat = palette;
    c1.contenu.palette = pa1;

    // 6. Déclarer et initialiser un casier c2 avec une palette
    SCasier c2 = { 4, 5, palette, { { 320, "PAL-2026-B" } } };

    // 7. Tableau de 9 casiers avec c1 à l'indice 0 et c2 à l'indice 2
    SCasier tabCasiers[9] = {};
    tabCasiers[0] = c1;
    tabCasiers[2] = c2;

    return 0;
}
