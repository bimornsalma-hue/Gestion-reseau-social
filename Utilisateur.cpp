#include "Utilisateur.h"
#include <algorithm>

Utilisateur::Utilisateur(const std::string& nom) : nom(nom) {}

bool Utilisateur::estAmi(const std::string& ami) const {
    return std::find(amis.begin(), amis.end(), ami) != amis.end();
}

std::size_t Utilisateur::getNombreAmis() const { return amis.size(); }

const std::string& Utilisateur::getNom() const { return nom; }

Utilisateur& Utilisateur::operator+=(const std::string& ami) {
    if (ami != nom && !estAmi(ami)) amis.push_back(ami);
    return *this;
}

void Utilisateur::setNom(const std::string& nouveauNom) { nom = nouveauNom; }

bool Utilisateur::modifierAmi(const std::string& ancien, const std::string& nouveau) {
    if (nouveau == nom || estAmi(nouveau)) return false;
    auto it = std::find(amis.begin(), amis.end(), ancien);
    if (it == amis.end()) return false;
    *it = nouveau;
    return true;
}

bool Utilisateur::supprimerAmi(const std::string& ami) {
    auto it = std::find(amis.begin(), amis.end(), ami);
    if (it == amis.end()) return false;
    amis.erase(it);
    return true;
}

void Utilisateur::ajouterPublication(const Publication& p) {
    publications.push_back(p);
}

bool Utilisateur::modifierPublication(std::size_t index, const Publication& p) {
    if (index >= publications.size()) return false;
    publications[index] = p;
    return true;
}

bool Utilisateur::supprimerPublication(std::size_t index) {
    if (index >= publications.size()) return false;
    publications.erase(publications.begin() + index);
    return true;
}

std::size_t Utilisateur::getNombrePublications() const {
    return publications.size();
}

void Utilisateur::afficherPublications() const {
    for (std::size_t i = 0; i < publications.size(); ++i)
        std::cout << i + 1 << ". " << publications[i] << "\n";
}

std::ostream& operator<<(std::ostream& os, const Utilisateur& u) {
    os << "Nom : " << u.nom << "\nAmis (" << u.amis.size() << ") :";
    for (const auto& a : u.amis) os << " " << a << ";";
    os << "\nPublications (" << u.publications.size() << ") :\n";
    for (const auto& p : u.publications) os << "  - " << p << "\n";
    return os;
}
