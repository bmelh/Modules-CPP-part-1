#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main() {
	std::cout << "=== array of Animal pointers ===" << std::endl;
	const Animal* zoo[4];

	for (int i = 0; i < 2; i++)
		zoo[i] = new Dog();
	for (int i = 2; i < 4; i++)
		zoo[i] = new Cat();

	for (int i = 0; i < 4; i++) {
		std::cout << zoo[i]->getType() << ": ";
		zoo[i]->makeSound();
	}

	for (int i = 0; i < 4; i++)
		delete zoo[i];

	std::cout << std::endl;
	std::cout << "=== deep copy check (Dog) ===" << std::endl;
	Dog firstDog;
	firstDog.setIdea(0, "Guard the door");

	Dog secondDog(firstDog);
	secondDog.setIdea(0, "Chase the ball");

	std::cout << "firstDog idea:  " << firstDog.getIdea(0) << std::endl;
	std::cout << "secondDog idea: " << secondDog.getIdea(0) << std::endl;

	std::cout << std::endl;
	std::cout << "=== deep copy check (Cat assignment) ===" << std::endl;
	Cat firstCat;
	firstCat.setIdea(1, "Sleep near the window");

	Cat secondCat;
	secondCat = firstCat;
	secondCat.setIdea(1, "Scratch the sofa");

	std::cout << "firstCat idea:  " << firstCat.getIdea(1) << std::endl;
	std::cout << "secondCat idea: " << secondCat.getIdea(1) << std::endl;

	return 0;
}
