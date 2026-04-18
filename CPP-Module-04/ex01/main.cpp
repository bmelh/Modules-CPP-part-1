#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main() {
	std::cout << "=== polymorphism test ===" << std::endl;
	const Animal* animals[4];

	for (int i = 0; i < 2; i++)
		animals[i] = new Dog();
	for (int i = 2; i < 4; i++)
		animals[i] = new Cat();

	for (int i = 0; i < 4; i++) {
		std::cout << animals[i]->getType() << " says: ";
		animals[i]->makeSound();
	}

	for (int i = 0; i < 4; i++)
		delete animals[i];

	std::cout << std::endl;
	std::cout << "=== deep copy test ===" << std::endl;
	Dog originalDog;
	originalDog.setIdea(0, "Protect the house");

	Dog copiedDog(originalDog);
	copiedDog.setIdea(0, "Play with the ball");

	std::cout << "Original dog idea: " << originalDog.getIdea(0) << std::endl;
	std::cout << "Copied dog idea:   " << copiedDog.getIdea(0) << std::endl;

	std::cout << std::endl;
	Cat originalCat;
	originalCat.setIdea(1, "Sleep on the sofa");

	Cat assignedCat;
	assignedCat = originalCat;
	assignedCat.setIdea(1, "Scratch the curtain");

	std::cout << "Original cat idea: " << originalCat.getIdea(1) << std::endl;
	std::cout << "Assigned cat idea: " << assignedCat.getIdea(1) << std::endl;

	return 0;
}
