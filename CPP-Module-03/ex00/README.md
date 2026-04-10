# CPP Module 03 - ex00 (ClapTrap)

## Objectif
Implémenter une classe `ClapTrap` en forme canonique (Orthodox Canonical Form) avec:
- constructeur par défaut
- constructeur avec nom
- constructeur de copie
- opérateur d’assignation
- destructeur

## Attributs
- `name`
- `hitPoints` (10)
- `energyPoints` (10)
- `attackDamage` (0)

## Comportements
- `attack(target)`  
  Consomme 1 point d’énergie si possible, puis affiche l’attaque.
- `takeDamage(amount)`  
  Réduit les points de vie sans passer sous 0.
- `beRepaired(amount)`  
  Consomme 1 point d’énergie et restaure les points de vie.

## Points importants 42
- Compilation en `-std=c++98 -Wall -Wextra -Werror`
- Messages explicites pour suivre le cycle de vie des objets
- Gestion des cas limites (plus d’énergie / plus de HP)

## Build & Run
```bash
make
./claptrap
