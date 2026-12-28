# Gestion_Reseau_Social

Projet de programmation orientée objet en C++ : gestion d’un réseau social.

## 1. Présentation du projet

Ce projet consiste à développer une application console en C++ permettant de modéliser un réseau social. L’application permet de gérer des utilisateurs standards, des utilisateurs premium, leurs listes d’amis ainsi que leurs publications.

Le projet est réalisé dans le cadre du module **Programmation Orientée Objet (POO) en C++**.

## 2. Objectifs du projet

- Concevoir un système de gestion d’un réseau social.
- Créer et gérer des utilisateurs standards et premium.
- Permettre aux utilisateurs d’ajouter des amis.
- Gérer les publications des utilisateurs.
- Appliquer l’héritage entre les classes `Utilisateur` et `UtilisateurPremium`.
- Utiliser la surcharge des opérateurs `+=` et `<<`.
- Manipuler les collections avec `std::vector`.
- Mettre en pratique les principes de la programmation orientée objet.
- Utiliser Git et GitHub pour le travail collaboratif.

## 3. Technologies et outils utilisés

### Langage

- C++17 : développement des classes et des fonctionnalités du réseau social.

### Bibliothèques C++

- `iostream` : affichage et saisie dans la console.
- `string` : gestion des noms, contenus et dates.
- `vector` : gestion des listes d’amis, de publications et d’utilisateurs.

### Outils

- Visual Studio Code : environnement de développement.
- GCC / G++ : compilation du programme.
- Git : gestion des versions.
- GitHub : collaboration et partage du code.

## 4. Fonctionnalités principales

### Gestion des utilisateurs standards

- Création d’un utilisateur à partir de son nom.
- Gestion de la liste des amis.
- Ajout d’un ami sans duplication.
- Ajout de publications.
- Affichage des informations de l’utilisateur.

### Gestion des utilisateurs premium

- Création d’un utilisateur premium.
- Héritage des fonctionnalités de la classe `Utilisateur`.
- Définition d’un nombre maximal d’amis.
- Vérification de la possibilité d’ajouter un nouvel ami.
- Ajout d’un ami dans la limite autorisée.
- Affichage des informations de l’utilisateur premium.

### Gestion des publications

- Création d’une publication.
- Enregistrement du contenu et de la date de publication.
- Affichage des détails d’une publication.

### Gestion du réseau social

- Ajout des utilisateurs standards.
- Ajout des utilisateurs premium.
- Conservation des utilisateurs dans des listes distinctes.
- Affichage des informations de tous les utilisateurs, de leurs amis et de leurs publications.

### Surcharge des opérateurs

- `+=` : ajout d’un ami à un utilisateur.
- `<<` : affichage des informations d’un utilisateur, d’un utilisateur premium ou d’une publication.

## 5. Organisation du travail

Le projet est réalisé par un groupe de trois membres.

| Membre | Responsabilités |
|---|---|
| Salma | Développement de la classe `Publication` et de ses fonctionnalités. Dans `main.cpp` : création et affichage des publications. |
| Hajar | Développement des classes `Utilisateur` et `UtilisateurPremium`. Dans `main.cpp` : création des utilisateurs, ajout des amis et association des publications. |
| Malak | Développement de la classe `ReseauSocial` et intégration finale. Dans `main.cpp` : création du réseau social, ajout des utilisateurs et affichage général. |

Chaque membre développe les fichiers de sa partie et écrit également le code correspondant à sa responsabilité dans le même fichier `main.cpp`. Aucun fichier ou classe de test supplémentaire n’est prévu.

Les différentes parties de `main.cpp` sont intégrées dans un ordre commun : d’abord les publications, ensuite les utilisateurs, puis le réseau social. Les membres doivent se coordonner pour utiliser les mêmes noms d’objets et éviter les modifications simultanées du fichier partagé.

## 6. Structure du projet

| Fichier | Rôle |
|---|---|
| `Publication.h` | Déclaration de la classe `Publication`. |
| `Publication.cpp` | Implémentation de la classe `Publication`. |
| `Utilisateur.h` | Déclaration de la classe `Utilisateur`. |
| `Utilisateur.cpp` | Implémentation de la classe `Utilisateur`. |
| `UtilisateurPremium.h` | Déclaration de la classe `UtilisateurPremium`. |
| `UtilisateurPremium.cpp` | Implémentation de la classe `UtilisateurPremium`. |
| `ReseauSocial.h` | Déclaration de la classe `ReseauSocial`. |
| `ReseauSocial.cpp` | Implémentation de la classe `ReseauSocial`. |
| `main.cpp` | Création des objets, utilisation des fonctionnalités et affichage des résultats. |

## 7. Principes de programmation orientée objet appliqués

### Encapsulation

Les attributs des classes sont déclarés privés et les méthodes publiques permettent de manipuler les données.

### Héritage

La classe `UtilisateurPremium` hérite de la classe `Utilisateur` et possède un attribut supplémentaire définissant le nombre maximal d’amis.

### Composition

Un utilisateur possède une liste de publications. La classe `Utilisateur` utilise donc des objets de type `Publication`.

### Surcharge des opérateurs

L’opérateur `+=` permet d’ajouter un ami et l’opérateur `<<` permet d’afficher les informations des objets.

### Utilisation des vecteurs

Les vecteurs permettent de gérer dynamiquement les listes d’amis, de publications et d’utilisateurs.

## 8. Compilation et exécution

### Prérequis

- Un compilateur C++ compatible avec C++17, comme G++.
- Visual Studio Code ou un autre environnement de développement.
- Git pour récupérer et gérer le projet.

### Étapes

1. Récupérer le dépôt GitHub du projet.
2. Ouvrir un terminal dans le dossier du projet.
3. Compiler les fichiers sources :

   ```bash
   g++ -std=c++17 -Wall -Wextra main.cpp Publication.cpp Utilisateur.cpp UtilisateurPremium.cpp ReseauSocial.cpp -o reseau_social
   ```

4. Exécuter le programme :

   ```bash
   # Linux / macOS
   ./reseau_social

   # Windows (PowerShell)
   .\reseau_social.exe
   ```

5. Vérifier la création des utilisateurs, l’ajout des amis, la gestion des publications et l’affichage du réseau social.

## 9. Travail collaboratif avec GitHub

Le travail est organisé autour des branches suivantes :

| Branche | Responsabilité |
|---|---|
| `main` | Version stable du projet. |
| `feature/publication` | Développement de la classe `Publication` (Salma). |
| `feature/utilisateurs` | Développement des classes `Utilisateur` et `UtilisateurPremium` (Hajar). |
| `feature/reseau-social` | Développement de la classe `ReseauSocial` et intégration finale (Malak). |

Chaque membre travaille sur sa branche et partage ses modifications avec le groupe. Les fonctionnalités sont ensuite intégrées dans la branche `develop` après vérification. Une fois le projet complet et stable, `develop` est fusionnée dans `main`.

Le fichier `main.cpp` étant commun aux trois membres, ses modifications doivent être coordonnées afin d’éviter les conflits Git. Les différentes parties sont ajoutées progressivement. Après l’intégration, le groupe vérifie que le projet compile et fonctionne correctement.

## 10. Règles de gestion

- Un utilisateur possède un nom, une liste d’amis et une liste de publications.
- Un utilisateur peut ajouter des amis.
- Un même ami ne doit pas être ajouté plusieurs fois.
- Une publication contient un contenu et une date.
- Un utilisateur peut posséder plusieurs publications.
- Un utilisateur premium possède un nombre maximal d’amis défini lors de sa création.
- Un utilisateur premium ne peut pas dépasser la limite autorisée.
- Le réseau social gère séparément les utilisateurs standards et les utilisateurs premium.

**Remarque :** le cahier des charges précise une limite d’amis pour les utilisateurs premium, mais n’en définit pas pour les utilisateurs standards. Le projet respecte cette règle sans ajouter de contrainte non demandée.