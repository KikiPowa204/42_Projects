#include "Zombie.hpp"

Zombie* newZombie(std::string name)
{
	Zombie* var = new Zombie(name);

	return (var);
}
