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
    char ref[20]; // 19 caractères max + '\0'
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
    SCasier tabCasiers[9];
    return 0;
}
