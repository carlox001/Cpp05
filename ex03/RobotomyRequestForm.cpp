/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 12:03:15 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/05 17:17:30 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"
#include <cstdlib>

// constructor
RobotomyRequestForm::RobotomyRequestForm(std::string target): AForm("Robotomy", 72, 45)
{
	this->target = target;
	
	return ;
}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm& copy): AForm("Robotomy", 72, 45)
{
	this->target = copy.target;
	return ;
}


// destructor
RobotomyRequestForm::~RobotomyRequestForm( void )
{
	return ;
}

// overload
RobotomyRequestForm&	RobotomyRequestForm::operator=(RobotomyRequestForm& obj)
{
	this->target = obj.target;
	return (*this);
}

// methods
bool	RobotomyRequestForm::beSigned(Bureaucrat& executor)
{
	if (this->getStatus() == false && executor.getGrade() < this->getGradeToSign())
	{
		std::cout << "RobotomyRequestForm is signed" << std::endl;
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

bool	RobotomyRequestForm::execute(Bureaucrat const& executor) const
{
	int	num = rand();

	if (this->getStatus() == true && executor.getGrade() < this->getGradeToExe())
	{
		std::cout << "*DRILLING NOISES*" << std::endl;
		if (num % 2 == 0)
			std::cout << target << " has been successfully robotomized!" << std::endl;
		else
			std::cout << target << "'s robotomy has failed!" << std::endl;
		return (true);
	}
	else
	{
		throw GradeTooLowException();
		return (false);
	}
	return (false);
}
