#pragma once
#include <string>
#include <vector>
#include "Utilisateur.h"
#include "UtilisateurPremium.h"
using namespace std;

class ReseauSocial {
    vector<Utilisateur> utilisateursStandards;
    vector<UtilisateurPremium> utilisateursPremium;
public:
    void ajouterUtilisateurStandard(const string& nom);
    void ajouterUtilisateurPremium(const string& nom, int maxAmis);
    void ajouterUtilisateurStandard(const Utilisateur& u);
    void ajouterUtilisateurPremium(const UtilisateurPremium& u);

    Utilisateur* chercher(const string& nom);  // nullptr si absent
    void afficherUtilisateurs() const;
    bool renommerUtilisateur(const string& ancien, const string& nouveau);
    bool supprimerUtilisateur(const string& nom);
};
