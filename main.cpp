#include <iostream>
#include <vector>
#include "GestionPublications.h"
#include "GestionUtilisateurs.h"
#include "Saisie.h"

void chargerDemo(ReseauSocial& reseau) {
    creerPublicationsDemo() crée les publications (GestionPublications.cpp)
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
            case 4: publier(reseau); break;
            case 6: reseau.afficherUtilisateurs(); break;
            case 7: modifierPublication(reseau); break;
            case 8: supprimerPublication(reseau); break;
        }
    } while (choix != 0);
}