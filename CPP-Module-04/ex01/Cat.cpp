#include "Cat.hpp"

Cat::Cat() : Animal(), brain(new Brain()) {
	this->type = "Cat";
	std::cout << "Cat constructor called" << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other), brain(new Brain(*other.brain)) {
	std::cout << "Cat copy constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other) {
	std::cout << "Cat copy assignment operator called" << std::endl;
	if (this != &other) {
		Animal::operator=(other);
		*this->brain = *other.brain;
	}
	return *this;
}

Cat::~Cat() {
	delete this->brain;
	std::cout << "Cat destructor called" << std::endl;
}

void Cat::makeSound() const {
	std::cout << "Meow meow!" << std::endl;
}

void Cat::setIdea(int index, const std::string& idea) {
	this->brain->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const {
	return this->brain->getIdea(index);
}
