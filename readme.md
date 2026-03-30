# 🐍 Jeu du Serpent (Snake Game) — SDL2 en C

**Auteur : Dadjo Christ**

Projet en langage C utilisant la bibliothèque **SDL2** pour recréer le classique jeu du Serpent. Le serpent se déplace sur une grille, grandit en mangeant et meurt s'il se percute lui-même.

---

## 📁 Structure du projet

.
├── main.c        # Boucle de jeu et gestion des événements
├── fonction.c    # Logique du serpent (mouvement, collision, rendu)
├── fonction.h    # Structures (Snake, Node) et prototypes
└── Makefile      # Compilation automatisée


---

## 🎮 Règles du jeu

Le but est d'obtenir le plus grand score possible en mangeant la nourriture.

1. **Manger** : Chaque carré rouge mangé augmente la taille du serpent.
2. **Survie** : Le jeu s'arrête si la tête du serpent touche une partie de son corps.
3. **Murs** : Les bordures sont passantes (le serpent traverse l'écran).
4. **Score** : Votre score final correspond à la longueur totale du serpent.

### Contrôles

| Touche | Action |
|---|---|
| **Flèche Haut** | Déplacement vers le haut |
| **Flèche Bas** | Déplacement vers le bas |
| **Flèche Gauche** | Déplacement vers la gauche |
| **Flèche Droite** | Déplacement vers la droite |

---

## ⚙️ Compilation et Lancement

### Prérequis
- Bibliothèque **SDL2** installée (`libsdl2-dev` sur Linux)
- GCC et Make

### Installation des dépendances (Linux)
```bash
sudo apt update && sudo apt install libsdl2-dev

Utilisation du Makefile
Bash

make        # Compile le projet
make run    # Compile et lance le jeu immédiatement
make clean  # Supprime les fichiers objets et l'exécutable

Compilation manuelle
Bash

gcc -o ludo main.c fonction.c -lSDL2
./ludo

🏗️ Architecture technique
Structure de données — Le Serpent

Le serpent est géré via un tableau de segments (Noeuds) contenant des coordonnées x et y.
C

typedef struct {
    int x, y;
} Node;

typedef struct {
    Node body[1000]; // Tableau stockant les segments
    int length;      // Taille actuelle
    int dirX, dirY;  // Direction actuelle du mouvement
} Snake;

Fonctions principales
Fonction	Rôle
init_snake()	Initialise la position, la taille et la direction de départ.
move_snake()	Met à jour les coordonnées de chaque segment du corps.
spawn_food()	Génère aléatoirement de la nourriture sur la grille.
check_collision()	Vérifie si la tête touche un segment du corps.
render_game()	Gère l'affichage graphique (SDL_Renderer) du serpent et du fruit.
🚀 Améliorations prévues

    [ ] Interface : Affichage du score textuel directement dans la fenêtre.

    [ ] Difficulté : Accélération progressive de la vitesse du serpent.

    [ ] Audio : Ajout de sons lors de la prise de nourriture et du Game Over.

    [ ] Menu : Écran d'accueil pour lancer la partie.

Projet réalisé par Dadjo Christ — Apprentissage du langage C et de la bibliothèque graphique SDL2.