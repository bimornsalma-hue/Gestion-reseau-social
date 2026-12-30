#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Publication.h"

class Utilisateur {
    std::string nom;
    std::vector<std::string> amis;
    std::vector<Publication> publications;
public:
    Utilisateur(const std::string& nom);
    virtual ~Utilisateur() = default;

    bool estAmi(const std::string& ami) const;
    std::size_t getNombreAmis() const;
    const std::string& getNom() const;

    virtual Utilisateur& operator+=(const std::string& ami);
    void setNom(const std::string& nouveauNom);
    bool modifierAmi(const std::string& ancien, const std::string& nouveau);
    bool supprimerAmi(const std::string& ami);

    void ajouterPublication(const Publication& p);
    bool modifierPublication(std::size_t index, const Publication& p);
    bool supprimerPublication(std::size_t index);
    std::size_t getNombrePublications() const;
    void afficherPublications() const;

    friend std::ostream& operator<<(std::ostream& os, const Utilisateur& u);
};
