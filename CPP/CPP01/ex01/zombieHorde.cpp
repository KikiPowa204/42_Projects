#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name) {
	if (N < 1)
		return (NULL);

	Zombie* var = new Zombie[N];
	for (int i = 0; i < N; i++) {
		var[i].setter(name);
	}
	return (var);
}
