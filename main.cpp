#include <iostream>
#include <string>
#include "ReseauSocial.h"

// ===================== Saisie console =====================
std::string lireTexte(const std::string& message) {
    std::string s;
    while (true) {
        std::cout << message;
        if (!std::getline(std::cin, s)) std::exit(0);
        if (!s.empty()) return s;
        std::cout << "La saisie ne peut pas être vide.\n";
    }
}

int lireEntier(const std::string& message, int min, int max) {
    while (true) {
        std::string s = lireTexte(message);
        try {
            std::size_t fin;
            int n = std::stoi(s, &fin);
            if (fin == s.size() && n >= min && n <= max) return n;
        } catch (const std::exception&) {}
        std::cout << "Entrez un nombre entre " << min << " et " << max << ".\n";
    }
}

// ===================== Actions du menu =====================
void creerUtilisateur(ReseauSocial& reseau, bool premium) {
    std::string nom = lireTexte("Nom : ");
    if (reseau.chercher(nom)) {
        std::cout << "Ce nom existe déjà.\n";
        return;
    }
    if (premium)
        reseau.ajouterUtilisateurPremium(nom, lireEntier("Nombre max d'amis : ", 1, 1000));
    else
        reseau.ajouterUtilisateurStandard(nom);
    std::cout << "Utilisateur ajouté.\n";
}

Utilisateur* choisirUtilisateur(ReseauSocial& reseau, const std::string& message) {
    Utilisateur* u = reseau.chercher(lireTexte(message));
    if (!u) std::cout << "Utilisateur introuvable.\n";
    return u;
}

void ajouterAmi(ReseauSocial& reseau) {
    Utilisateur* u = choisirUtilisateur(reseau, "Votre nom : ");
    if (!u) return;
    Utilisateur* ami = choisirUtilisateur(reseau, "Nom de l'ami : ");
    if (!ami) return;
    if (u == ami) { std::cout << "Impossible de s'ajouter soi-même.\n"; return; }
    if (u->estAmi(ami->getNom())) { std::cout << "Déjà ami.\n"; return; }
    *u += ami->getNom();
    if (u->estAmi(ami->getNom())) std::cout << "Ami ajouté.\n";
}

void publier(ReseauSocial& reseau) {
    Utilisateur* u = choisirUtilisateur(reseau, "Votre nom : ");
    if (!u) return;
    std::string contenu = lireTexte("Contenu : ");
    std::string date = lireTexte("Date (JJ/MM/AAAA) : ");
    u->ajouterPublication(Publication(contenu, date));
    std::cout << "Publication ajoutée.\n";
}

// Affiche les publications numérotées et retourne le numéro choisi (0 = annuler)
int choisirPublication(const Utilisateur& u) {
    int n = static_cast<int>(u.getNombrePublications());
    if (n == 0) {
        std::cout << "Aucune publication.\n";
        return 0;
    }
    u.afficherPublications();
    return lireEntier("Numéro (0 pour annuler) : ", 0, n);
}

void modifierPublication(ReseauSocial& reseau) {
    Utilisateur* u = choisirUtilisateur(reseau, "Votre nom : ");
    if (!u) return;
    int num = choisirPublication(*u);
    if (num == 0) return;
    std::string contenu = lireTexte("Nouveau contenu : ");
    std::string date = lireTexte("Nouvelle date (JJ/MM/AAAA) : ");
    u->modifierPublication(num - 1, Publication(contenu, date));
    std::cout << "Publication modifiée.\n";
}

void supprimerPublication(ReseauSocial& reseau) {
    Utilisateur* u = choisirUtilisateur(reseau, "Votre nom : ");
    if (!u) return;
    int num = choisirPublication(*u);
    if (num == 0) return;
    u->supprimerPublication(num - 1);
    std::cout << "Publication supprimée.\n";
}

void renommerUtilisateur(ReseauSocial& reseau) {
    std::string ancien = lireTexte("Nom actuel : ");
    std::string nouveau = lireTexte("Nouveau nom : ");
    if (reseau.renommerUtilisateur(ancien, nouveau)) std::cout << "Utilisateur renommé.\n";
    else std::cout << "Impossible : nom introuvable ou déjà pris.\n";
}

void supprimerUtilisateur(ReseauSocial& reseau) {
    if (reseau.supprimerUtilisateur(lireTexte("Nom : ")))
        std::cout << "Utilisateur supprimé.\n";
    else std::cout << "Utilisateur introuvable.\n";
}

void modifierAmi(ReseauSocial& reseau) {
    Utilisateur* u = choisirUtilisateur(reseau, "Votre nom : ");
    if (!u) return;
    std::string ancien = lireTexte("Ami à remplacer : ");
    Utilisateur* nouveau = choisirUtilisateur(reseau, "Nouvel ami : ");
    if (!nouveau) return;
    if (u->modifierAmi(ancien, nouveau->getNom())) std::cout << "Ami modifié.\n";
    else std::cout << "Modification impossible.\n";
}

void supprimerAmi(ReseauSocial& reseau) {
    Utilisateur* u = choisirUtilisateur(reseau, "Votre nom : ");
    if (!u) return;
    if (u->supprimerAmi(lireTexte("Ami à supprimer : "))) std::cout << "Ami supprimé.\n";
    else std::cout << "Cet ami n'est pas dans la liste.\n";
}

void modifierLimite(ReseauSocial& reseau) {
    Utilisateur* u = choisirUtilisateur(reseau, "Nom : ");
    if (!u) return;
    auto* p = dynamic_cast<UtilisateurPremium*>(u);
    if (!p) { std::cout << "Ce n'est pas un utilisateur premium.\n"; return; }
    if (p->setMaxAmis(lireEntier("Nouvelle limite : ", 1, 1000)))
        std::cout << "Limite modifiée.\n";
    else std::cout << "Supprimez d'abord des amis.\n";
}

// Données de départ demandées dans le main()
void chargerDemo(ReseauSocial& reseau) {
    Utilisateur ali("Ali"), sara("Sara");
    UtilisateurPremium yasmine("Yasmine", 2), omar("Omar", 3);

    ali += "Sara";
    sara += "Ali";
    yasmine += "Ali";
    yasmine += "Sara";
    omar += "Yasmine";

    Publication p1("Bonjour à tous !", "10/12/2026");
    Publication p2("Le C++ c'est puissant.", "11/12/2026");
    ali.ajouterPublication(p1);
    sara.ajouterPublication(p2);
    yasmine.ajouterPublication(p2);
    omar.ajouterPublication(p1);

    reseau.ajouterUtilisateurStandard(ali);
    reseau.ajouterUtilisateurStandard(sara);
    reseau.ajouterUtilisateurPremium(yasmine);
    reseau.ajouterUtilisateurPremium(omar);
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
            case 1: creerUtilisateur(reseau, false); break;
            case 2: creerUtilisateur(reseau, true); break;
            case 3: ajouterAmi(reseau); break;
            case 4: publier(reseau); break;
            case 5: {
                Utilisateur* u = choisirUtilisateur(reseau, "Nom : ");
                if (!u) break;
                // Choisir le bon operator<< selon le type réel
                if (auto* p = dynamic_cast<UtilisateurPremium*>(u)) std::cout << *p;
                else std::cout << *u;
                break;
            }
            case 6: reseau.afficherUtilisateurs(); break;
            case 7: modifierPublication(reseau); break;
            case 8: supprimerPublication(reseau); break;
            case 9: renommerUtilisateur(reseau); break;
            case 10: supprimerUtilisateur(reseau); break;
            case 11: modifierAmi(reseau); break;
            case 12: supprimerAmi(reseau); break;
            case 13: modifierLimite(reseau); break;
        }
    } while (choix != 0);
}
