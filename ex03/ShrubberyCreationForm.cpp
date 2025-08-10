/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 15:45:07 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/05 17:17:02 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include <fstream>

// constructor
ShrubberyCreationForm::ShrubberyCreationForm(std::string target): AForm("Shruberry", 145, 137)
{
	this->target = target;
	return ;
}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm& copy): AForm("Shruberry", 145, 137)
{
	this->target = copy.target;
	return ;
}


// destructor
ShrubberyCreationForm::~ShrubberyCreationForm( void )
{
	return ;
}

// overload
ShrubberyCreationForm&	ShrubberyCreationForm::operator=(ShrubberyCreationForm& obj)
{
	this->target = obj.target;
	return (*this);
}

// methods
bool	ShrubberyCreationForm::beSigned(Bureaucrat& executor)
{
	if (this->getStatus() == false && executor.getGrade() <= this->getGradeToSign())
	{
		std::cout << "ShrubberyCreationForm is signed" << std::endl;
		this->setStatus(true);
		return (true);
	}
	else
	{
		throw GradeTooLowException();
		return (false);
	}
}

bool	ShrubberyCreationForm::execute(Bureaucrat const& executor) const
{
	std::fstream	file;
	std::string		full;
	char			add[11] = "_shrubbery";

	if (this->getStatus() == true && executor.getGrade() <= this->getGradeToExe())
	{
		std::cout << "ShrubberyCreationForm is executed" << std::endl;
		full = this->target + add;
		file.open(full.c_str(), std::fstream::out);
		file << "   /\\" << std::endl;
		file << "  /oo\\" << std::endl;
		file << " /oooo\\" << std::endl;
		file << "/oooooo\\" << std::endl;
		file << "  ||||" << std::endl;
		file << "  ||||" << std::endl;
		return (true);
	}
	else
	{
		throw GradeTooLowException();
		return (false);
	}
}
