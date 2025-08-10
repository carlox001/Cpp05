/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 12:03:08 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/05 17:17:37 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

// constructor
PresidentialPardonForm::PresidentialPardonForm(std::string target): AForm("Presidential", 25, 5)
{
	this->target = target;
	return ;
}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm& copy): AForm("Presidential", 25, 5)
{
	this->target = copy.target;
	return ;
}


// destructor
PresidentialPardonForm::~PresidentialPardonForm( void )
{
	return ;
}

// overload
PresidentialPardonForm&	PresidentialPardonForm::operator=(PresidentialPardonForm& obj)
{
	this->target = obj.target;
	return (*this);
}

// methods
bool	PresidentialPardonForm::beSigned(Bureaucrat& executor)
{
	if (this->getStatus() == false && executor.getGrade() < this->getGradeToSign())
	{
		std::cout << "PresidentialPardonForm is signed" << std::endl;
		this->setStatus(true);
		return (true);
	}
	else
	{
		throw GradeTooLowException();
		return (false);
	}
	return (false);
}

bool	PresidentialPardonForm::execute(Bureaucrat const& executor) const
{
	if (this->getStatus() == true && executor.getGrade() < this->getGradeToExe())
	{
		std::cout << target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
		return (true);
	}
	else
	{
		throw GradeTooLowException();
		return (false);
	}
	return (false);
}