#ifndef Contact_HPP
# define Contact_HPP

# include <string>

class Contact{
	public:
		Contact( void );
		~Contact( void );

		int			index;
		std::string	first_name;
		std::string	last_name;
		std::string	nickname;

		void		add_privates(std::string pn, std::string ds);
		std::string retrieve_private(std::string input);
	private:
		std::string	phone_number;
		std::string	darkest_secret;
};

#endif
