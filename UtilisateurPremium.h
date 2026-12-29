#pragma once
#include "Utilisateur.h"
using namespace std;

class UtilisateurPremium : public Utilisateur {
    int maxAmis;
public:
    UtilisateurPremium(const string& nom, int maxAmis);
    bool peutAjouterAmi() const;
    bool setMaxAmis(int nouveauMax);
    void ajouterAmiPremium(const string& ami);
    Utilisateur& operator+=(const string& ami) override;

    friend ostream& operator<<(ostream& os, const UtilisateurPremium& u);
};
