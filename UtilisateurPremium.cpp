#include "UtilisateurPremium.h"
using namespace std;

UtilisateurPremium::UtilisateurPremium(const 
string& nom, int maxAmis)
    : Utilisateur(nom), maxAmis(maxAmis) {}

bool UtilisateurPremium::peutAjouterAmi() const {
    return static_cast<int>(getNombreAmis()) < maxAmis;
}

bool UtilisateurPremium::setMaxAmis(int nouveauMax) {
    // La nouvelle limite ne peut pas être inférieure au nombre d'amis actuel
    if (nouveauMax < static_cast<int>(getNombreAmis())) return false;
    maxAmis = nouveauMax;
    return true;
}

void UtilisateurPremium::ajouterAmiPremium(const 
string& ami) {
    if (!peutAjouterAmi()) {
        
        cout << "Limite de " << maxAmis << " amis atteinte pour "
                  << getNom() << ".\n";
        return;
    }
    Utilisateur::operator+=(ami);
}

Utilisateur& UtilisateurPremium::operator+=(const 
string& ami) {
    ajouterAmiPremium(ami);
    return *this;
}


ostream& operator<<(
    ostream& os, const UtilisateurPremium& u) {
    os << "*** PREMIUM (max " << u.maxAmis << " amis) ***\n";
    return os << static_cast<const Utilisateur&>(u);
}
