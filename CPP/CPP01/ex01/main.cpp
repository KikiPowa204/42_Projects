#include "Zombie.hpp"

int main(void)
{
	Zombie* var = zombieHorde(10, "Bob");

	for (int i = 0; i < 10; i++) {
		var[i].announce();
	}
	delete[] var;
	return (0);
}
