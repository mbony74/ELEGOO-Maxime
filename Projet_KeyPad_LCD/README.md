# Projet Coffre

Ce projet est conçu pour un Arduino Mega 2560 et utilise un écran LCD1602 pour afficher différentes informations en fonction des codes saisis via un module de commutateur à membrane.

## Structure du projet

Le projet est organisé comme suit :

```
Projet_Coffre
├── src
│   ├── Projet_Coffre.ino         # Point d'entrée du programme Arduino
│   ├── lcd
│   │   ├── LCD1602.cpp           # Implémentation de la classe LCD1602
│   │   └── LCD1602.h             # Déclaration de la classe LCD1602
│   ├── keypad
│   │   ├── MembraneKeypad.cpp     # Implémentation de la classe MembraneKeypad
│   │   └── MembraneKeypad.h       # Déclaration de la classe MembraneKeypad
│   └── utils
│       └── constants.h            # Constantes utilisées dans le projet
├── lib
│   ├── LiquidCrystal              # Bibliothèque pour contrôler les écrans LCD
│   └── Keypad                     # Bibliothèque pour gérer les entrées du module de commutateur
├── docs
│   └── wiring.md                 # Instructions de câblage
└── README.md                     # Documentation du projet
```

## Installation

1. Clonez le dépôt sur votre machine locale.
2. Ouvrez le projet dans l'IDE Arduino.
3. Assurez-vous d'avoir les bibliothèques LiquidCrystal et Keypad installées dans le dossier `lib`.
4. Connectez l'Arduino Mega 2560 à votre ordinateur.

## Utilisation

1. Chargez le fichier `src/Projet_Coffre.ino` sur votre Arduino.
2. Suivez les instructions de câblage dans `docs/wiring.md` pour connecter l'écran LCD1602 et le module de commutateur à membrane.
3. Une fois le programme chargé, utilisez le module de commutateur pour saisir des codes et afficher les informations correspondantes sur l'écran LCD.

## Auteurs

- [Votre Nom] - Développeur principal

## License

Ce projet est sous licence MIT.