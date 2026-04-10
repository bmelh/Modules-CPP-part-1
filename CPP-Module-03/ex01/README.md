# CPP Module 03 - ex01 (ScavTrap)

## Objectif
Créer `ScavTrap` qui hérite de `ClapTrap` et redéfinit:
- `attack(const std::string&)`
- méthode spécifique: `guardGate()`

## Valeurs ScavTrap
Après construction:
- `hitPoints = 100`
- `energyPoints = 50`
- `attackDamage = 20`

## Points de conception
- `ClapTrap` passe ses attributs en `protected` pour permettre à la classe dérivée de les configurer.
- `ScavTrap` garde la forme canonique (copie/assignation/destructeur).
- `attack` est spécialisé pour afficher clairement le type `ScavTrap`.

## Build & Run
```bash
make
./scavtrap
