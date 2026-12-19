#include <string>
#include <iostream>

int main(void) {
	std::string var = "HI THIS IS BRAIN";

	std::string* stringPTR = &var;
	std::string &stringREF = var;
	std::cout << "Address of string variable: " << &var << std::endl
		<< "Address of stringPTR: " << stringPTR << std::endl
		<< "Address of stringREF: " << &stringREF << std::endl;
	std::cout << "Value of string variable: " << var << std::endl
		<< "Value of stringPTR: " << *stringPTR << std::endl
		<< "Value of stringREF: " << stringREF << std::endl;
}
