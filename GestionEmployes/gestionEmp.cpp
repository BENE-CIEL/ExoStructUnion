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

void AfficherEmploye(const SEmploye& emp) {
    cout << "\n--- Fiche Employe ---" << endl;
    cout << "Nom / Prenom        : " << emp.nom << " " << emp.prenom << endl;
    cout << "Date d'embauche     : " << emp.dateEmbauche.jour << "/" << emp.dateEmbauche.mois << "/" << emp.dateEmbauche.annee << endl;
    cout << "Date prise de poste : " << emp.datePrisePoste.jour << "/" << emp.datePrisePoste.mois << "/" << emp.datePrisePoste.annee << endl;
}

int main() {
    cout << "Programme Gestion des employes\n" << endl;
    SEmploye employe;
    SaisirEmploye(employe);
    AfficherEmploye(employe);
    return 0;
}
