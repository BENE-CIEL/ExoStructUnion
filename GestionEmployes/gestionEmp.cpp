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

void SaisirEmploye(SEmploye& emp) {
    cout << "Nom : ";
    cin >> emp.nom;
    cout << "Prenom : ";
    cin >> emp.prenom;
    cout << "Date d'embauche (jour mois annee) : ";
    cin >> emp.dateEmbauche.jour >> emp.dateEmbauche.mois >> emp.dateEmbauche.annee;
    cout << "Date de prise de poste (jour mois annee) : ";
    cin >> emp.datePrisePoste.jour >> emp.datePrisePoste.mois >> emp.datePrisePoste.annee;
}

int main() {
    cout << "Programme Gestion des employes" << endl;
    SEmploye emp1 = { "Benelkadi", "Abdoullah", { 1, 9, 2026 }, { 15, 9, 2026 } };
    return 0;
}
