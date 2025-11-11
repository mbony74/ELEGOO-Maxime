# Instructions de câblage pour le projet Projet_Coffre

Ce document fournit des instructions pour connecter l'Arduino Mega 2560 à un écran LCD1602 et à un module de commutateur à membrane.

## Matériel requis

- Arduino Mega 2560
- Écran LCD1602
- Module de commutateur à membrane
- Fils de connexion

## Schéma de câblage

### Connexion de l'écran LCD1602

| LCD Pin | Arduino Pin |
|---------|-------------|
| VSS     | GND         |
| VDD     | 5V          |
| V0      | Potentiomètre (pour le contraste) |
| RS      | 12          |
| RW      | GND         |
| E       | 11          |
| D0      | Non utilisé |
| D1      | Non utilisé |
| D2      | 10          |
| D3      | 9           |
| D4      | 8           |
| D5      | 7           |
| D6      | 6           |
| D7      | 5           |
| A       | 5V (pour rétroéclairage) |
| K       | GND         |

### Connexion du module de commutateur à membrane

| Module Pin | Arduino Pin |
|------------|-------------|
| 1          | 2           |
| 2          | 3           |
| 3          | 4           |
| 4          | 5           |
| 5          | 6           |
| 6          | 7           |
| 7          | 8           |
| 8          | 9           |

## Remarques

- Assurez-vous que toutes les connexions sont sécurisées avant d'alimenter l'Arduino.
- Utilisez un potentiomètre pour ajuster le contraste de l'écran LCD.
- Vérifiez que les bibliothèques LiquidCrystal et Keypad sont correctement installées dans votre environnement Arduino.

Ces instructions devraient vous aider à configurer correctement votre projet.