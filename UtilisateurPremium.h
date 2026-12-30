#pragma once
#include "Utilisateur.h"

class UtilisateurPremium : public Utilisateur {
    int maxAmis;
public:
    UtilisateurPremium(const std::string& nom, int maxAmis);
    bool peutAjouterAmi() const;
    bool setMaxAmis(int nouveauMax);
    void ajouterAmiPremium(const std::string& ami);
    Utilisateur& operator+=(const std::string& ami) override;

    friend std::ostream& operator<<(std::ostream& os, const UtilisateurPremium& u);
};
