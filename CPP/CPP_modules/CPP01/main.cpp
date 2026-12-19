#include "Zombie.hpp"

int main(void)
{
	Zombie* var = newZombie("Foo");
	randomChump("Boo");

	var->announce();
	delete var;
}
