# Gestion d'un réseau social (C++)

## Introduction

Ce projet est une application console développée en C++ dans le cadre du module de Programmation Orientée Objet (3IIR G1, EMSI, A.U. 2026/2027). Elle simule un petit réseau social où l'on peut créer des utilisateurs, ajouter des amis et publier des messages.

Il existe deux types d'utilisateurs : les utilisateurs standards et les utilisateurs premium, qui ont un nombre d'amis limité. L'application se manipule à l'aide d'un menu et met en pratique les notions de la POO : encapsulation, héritage, polymorphisme et surcharge d'opérateurs.

## Fonctionnalités

| Élément | Ajouter | Afficher | Modifier | Supprimer |
|---|---|---|---|---|
| Utilisateur | 1, 2 (premium) | 5, 6 | 9 (nom), 13 (limite) | 10 |
| Ami | 3 | 5, 6 | 11 | 12 |
| Publication | 4 | 5, 6 | 7 | 8 |

Les chiffres sont les options du menu. L'option `0` quitte le programme.

## Structure du projet

| Fichiers | Rôle |
|---|---|
| `Publication.h/.cpp` | Contenu et date d'une publication |
| `Utilisateur.h/.cpp` | Utilisateur standard, amis et publications |
| `UtilisateurPremium.h/.cpp` | Classe dérivée avec limite d'amis |
| `ReseauSocial.h/.cpp` | Gestion de l'ensemble des utilisateurs |
| `main.cpp` | Menu, saisies et données de départ |

## Notions de POO utilisées

- **Encapsulation** : attributs privés, accès par des méthodes.
- **Héritage** : `UtilisateurPremium` dérive de `Utilisateur`.
- **Polymorphisme** : `operator+=` est virtuel et redéfini pour appliquer la limite.
- **Surcharge d'opérateurs** : `+=` pour ajouter un ami, `<<` pour l'affichage.

## Compilation et exécution

Prérequis : un compilateur C++17.

```bash
g++ -std=c++17 -Wall -Wextra *.cpp -o reseau_social

# Linux / macOS
./reseau_social

# Windows (PowerShell)
.\reseau_social.exe
```

## Règles de gestion

- Les noms d'utilisateurs sont uniques.
- Un utilisateur ne peut pas s'ajouter lui-même ni ajouter deux fois le même ami.
- L'amitié est à sens unique.
- Renommer ou supprimer un utilisateur met à jour les listes d'amis.
- La limite premium ne peut pas être inférieure au nombre d'amis actuel.

## Limite

Les données sont gardées en mémoire et perdues à la fermeture.

## Répartition des membres

Le projet est réalisé par un groupe de trois membres. La répartition des responsabilités est la suivante :

| Membre | Responsabilités |
|---|---|
| **Salma** | Développement des classes `Publication` et `UtilisateurPremium` (`.h/.cpp`). Gestion du contenu et de la date des publications, création des publications, gestion des utilisateurs premium, gestion de leur limite d'amis et redéfinition de `operator+=`. Dans `main.cpp` : création et gestion des publications et des utilisateurs premium. |
| **Hajar** | Développement de la classe `Utilisateur` (`.h/.cpp`). Gestion des utilisateurs standards, ajout et suppression des amis, association des publications aux utilisateurs et gestion des informations personnelles. Dans `main.cpp` : création, affichage et gestion des utilisateurs standards et de leurs amis. |
| **Malak** | Développement de la classe `ReseauSocial` (`.h/.cpp`). Gestion de l'ensemble des utilisateurs, ajout, recherche, modification et suppression des utilisateurs dans le réseau social. Dans `main.cpp` : création du réseau social et intégration de ses fonctionnalités. |

### Organisation du travail avec GitHub

- Chaque membre développe les fichiers correspondant à sa responsabilité.
- Les interfaces des classes doivent être définies et respectées afin d'assurer la compatibilité entre les différentes parties.
- Chaque membre réalise également les modifications correspondant à sa partie dans `main.cpp`, en coordination avec les autres membres.
- Les modifications sont envoyées sur GitHub à travers des commits et des branches dédiées.
- L'intégration finale est réalisée après vérification de la compatibilité entre les différentes classes.

Les différentes parties sont intégrées dans un seul programme principal. Aucun fichier ou classe de test supplémentaire n'est prévu.