#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <string>

class PhoneBook{
	public:
		PhoneBook( void );
		Contact contact_class[8];
		~PhoneBook( void );

		bool	validate(void);
		bool	is_digit(std::string line);
		void	ADD(void);
		void	SEARCH(Contact *contact);
		void	EXIT(void);
		int		no_of_contacts(void);
		std::string temp_fn;
		std::string temp_ln;
		std::string temp_nn;
		std::string temp_pn;
		std::string temp_ds;

	private:
		int	_No_of_contacts;
};

#endif
