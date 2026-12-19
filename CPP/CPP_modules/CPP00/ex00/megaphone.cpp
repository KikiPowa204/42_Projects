#include <iostream>

int	main(int argc, char **argv)
{
	if (argc == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return (1);
	}

	for (int j = 1; j < argc; j++)
	{
		std::string str = argv[j];
		for (int i = 0; i < (char)str.length(); i++)
		{
			std::cout << (char)toupper(str[i]);
		}
	}
	std::cout << std::endl;
	return 0;
}
