// gestionEmp.cpp
// Benelkadi Abdoullah
// 24/11/2026
// Description : Gestion des informations et dates des employés d'une entreprise.
//***********************************************************************************************************************************************
#include <iostream>
#include <string>

using namespace std;

struct SDate {
    int jour;
    int mois;
    int annee;
};

struct SEmploye {
    string nom;
    string prenom;
    SDate dateEmbauche;
    SDate datePrisePoste;
};

int main() {
    cout << "Programme Gestion des employes" << endl;
    SEmploye emp1 = { "Benelkadi", "Abdoullah", { 1, 9, 2026 }, { 15, 9, 2026 } };
    cout << "Test init : " << emp1.nom << " " << emp1.prenom << endl;
    return 0;
}
