/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 17:25:47 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/06 12:00:31 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cctype>

// constructors
Intern::Intern( void )
{
	return ;
}

Intern::Intern(Intern& copy)
{
	(void)copy;
	return ;
}

// destructor
Intern::~Intern( void )
{
	return ;
}

// overload
Intern&	Intern::operator=(Intern&  obj)
{
	(void)obj;
	return (*this);
}

// methods
std::string LowerCase(std::string str)
{
	std::string	res;

	for (size_t i = 0; i < str.length(); i++)
	{
		if (str[i] != ' ')
			res.push_back(tolower(str[i]));
	}
	return (res);
}

AForm*	Intern::makeForm(std::string name, std::string target)
{
	AForm	*form = NULL;
	int		i = 0;
	std::string	arr[3] = {"shrubberycreation", "robotomyrequest", "presidentialpardon"};
	std::string form_name = LowerCase(name);

	i = 0;
	while (i < 3)
	{
		if (arr[i] == form_name)
			break ;
		i++;
	}
	switch (i)
	{
		case 0:
		{
			form = new ShrubberyCreationForm(target);
			std::cout << "Intern creates " << form->getName() << std::endl;
			return (form);
		}
		case 1:
		{
			form = new RobotomyRequestForm(target);
			std::cout << "Intern creates " << form->getName() << std::endl;
			return (form);
		}
		case 2:
		{
			form = new PresidentialPardonForm(target);
			std::cout << "Intern creates " << form->getName() << std::endl;
			return (form);
		}
		case 3:
		{
			std::cout << "Searched form does not exist" << std::endl;
			return (form);	
		}
	}
	return (form);
}
