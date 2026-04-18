#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main() {
	std::cout << "===== Subject test =====" << std::endl;
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << j->getType() << std::endl;
	std::cout << i->getType() << std::endl;

	i->makeSound();
	j->makeSound();
	meta->makeSound();

	delete i;
	delete j;
	delete meta;

	std::cout << std::endl;
	std::cout << "===== WrongAnimal test =====" << std::endl;
	const WrongAnimal* wa = new WrongAnimal();
	const WrongAnimal* wc = new WrongCat();

	std::cout << wa->getType() << std::endl;
	std::cout << wc->getType() << std::endl;

	wa->makeSound();
	wc->makeSound();

	delete wc;
	delete wa;

	std::cout << std::endl;
	std::cout << "===== Stack object extra test =====" << std::endl;
	Dog stackDog;
	Cat stackCat;
	stackDog.makeSound();
	stackCat.makeSound();

	return 0;
}
