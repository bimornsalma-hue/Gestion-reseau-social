#include "ReseauSocial.h"
using namespace std;

void ReseauSocial::ajouterUtilisateurStandard(const string& nom) {
    utilisateursStandards.push_back(Utilisateur(nom));
}

void ReseauSocial::ajouterUtilisateurPremium(const string& nom, int maxAmis) {
    utilisateursPremium.push_back(UtilisateurPremium(nom, maxAmis));
}

void ReseauSocial::ajouterUtilisateurStandard(const Utilisateur& u) {
    utilisateursStandards.push_back(u);
}

void ReseauSocial::ajouterUtilisateurPremium(const UtilisateurPremium& u) {
    utilisateursPremium.push_back(u);
}

Utilisateur* ReseauSocial::chercher(const string& nom) {
    for (auto& u : utilisateursStandards)
        if (u.getNom() == nom) return &u;
    for (auto& u : utilisateursPremium)
        if (u.getNom() == nom) return &u;
    return nullptr;
}

void ReseauSocial::afficherUtilisateurs() const {
    if (utilisateursStandards.empty() && utilisateursPremium.empty())
        cout << "Aucun utilisateur.\n";
    for (const auto& u : utilisateursStandards) cout << "\n" << u;
    for (const auto& u : utilisateursPremium) cout << "\n" << u;
}

bool ReseauSocial::renommerUtilisateur(const string& ancien, const string& nouveau) {
    Utilisateur* u = chercher(ancien);
    if (!u || chercher(nouveau)) return false;
    u->setNom(nouveau);
    // Mettre à jour les listes d'amis des autres
    for (auto& a : utilisateursStandards) a.modifierAmi(ancien, nouveau);
    for (auto& a : utilisateursPremium) a.modifierAmi(ancien, nouveau);
    return true;
}

bool ReseauSocial::supprimerUtilisateur(const string& nom) {
    if (!chercher(nom)) return false;
    const string cible = nom;
    for (auto it = utilisateursStandards.begin(); it != utilisateursStandards.end();) {
        if (it->getNom() == cible) it = utilisateursStandards.erase(it);
        else (it++)->supprimerAmi(cible);
    }
    for (auto it = utilisateursPremium.begin(); it != utilisateursPremium.end();) {
        if (it->getNom() == cible) it = utilisateursPremium.erase(it);
        else (it++)->supprimerAmi(cible);
    }
    return true;
}
