# CPP Module 03 - ex02 (FragTrap)

## Objectif
Ajouter `FragTrap` en héritage de `ClapTrap` (dans cet exercice, `ScavTrap` est aussi présent pour les tests) et implémenter:
- méthode spéciale `highFivesGuys()`
- comportement d’attaque cohérent avec ses stats

## Valeurs FragTrap
- `hitPoints = 100`
- `energyPoints = 100`
- `attackDamage = 30`

## Architecture
- `ClapTrap`: base commune
- `ScavTrap`: dérivée avec `guardGate()`
- `FragTrap`: dérivée avec `highFivesGuys()`

## Points importants
- Forme canonique complète pour chaque classe
- Surcharge de `attack` dans les classes dérivées
- Messages de debug lisibles pour comprendre l’ordre de construction/destruction

## Build & Run
```bash
make
./fragtrap
