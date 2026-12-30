#include <iostream>
#include <vector>
#include "GestionPublications.h"
#include "GestionUtilisateurs.h"
#include "Saisie.h"

void chargerDemo(ReseauSocial& reseau) {
    std::vector<Utilisateur> standards;
    std::vector<UtilisateurPremium> premiums;

    creerUtilisateursDemo(creerPublicationsDemo(), standards, premiums);

    for (const auto& u : standards) reseau.ajouterUtilisateurStandard(u);
    for (const auto& u : premiums) reseau.ajouterUtilisateurPremium(u);
}

int main() {
    ReseauSocial reseau;
    chargerDemo(reseau);

    int choix;
    do {
        std::cout << "\n===== RESEAU SOCIAL =====\n"
                     "1. Ajouter un utilisateur standard\n"
                     "2. Ajouter un utilisateur premium\n"
                     "3. Ajouter un ami\n"
                     "4. Publier un message\n"
                     "5. Afficher un utilisateur\n"
                     "6. Afficher tous les utilisateurs\n"
                     "7. Modifier une publication\n"
                     "8. Supprimer une publication\n"
                     "9. Renommer un utilisateur\n"
                     "10. Supprimer un utilisateur\n"
                     "11. Remplacer un ami\n"
                     "12. Supprimer un ami\n"
                     "13. Modifier la limite premium\n"
                     "0. Quitter\n";
        choix = lireEntier("Votre choix : ", 0, 13);
        switch (choix) {
            case 5: {
                Utilisateur* u = choisirUtilisateur(reseau, "Nom : ");
                if (!u) break;
                // Choisir le bon operator<< selon le type réel
                if (auto* p = dynamic_cast<UtilisateurPremium*>(u)) std::cout << *p;
                else std::cout << *u;
                break;
            }
            case 6: reseau.afficherUtilisateurs(); break;
            case 9: renommerUtilisateur(reseau); break;
            case 10: supprimerUtilisateur(reseau); break;
        }
    } while (choix != 0);
}