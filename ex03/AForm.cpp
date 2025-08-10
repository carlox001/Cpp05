/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 15:35:09 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/05 17:24:17 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

// constructors
AForm::AForm(const std::string name, int toSign, int toExe): name(name), gradeToSign(toSign), gradeToExe(toExe)
{
	this->sign = false;
	if (this->gradeToSign < 1 || this->gradeToExe < 1)
		throw GradeTooHighException();
	if (this->gradeToSign > 150 || this->gradeToExe > 150)
		throw GradeTooLowException();
	return ;
}

AForm::AForm(const AForm& copy): name(copy.name), sign(copy.sign), gradeToSign(copy.gradeToSign), gradeToExe(copy.gradeToExe)
{
	return ;
}

// destructor
AForm::~AForm( void )
{
	return ;
}

// operator overload
AForm&	AForm::operator=(const AForm& obj)
{
	this->sign = obj.sign;
	return (*this);
}

std::ostream&	operator<<(std::ostream& stream, AForm& obj)
{
	std::cout << obj.getName() << ", form with grade to sign " << obj.getGradeToSign()
	<< " and grade to execute " << obj.getGradeToExe();
	if (obj.getStatus() == true)
		std::cout << ". Form is already signed" << std::endl;
	else
		std::cout << ". Form is waiting to be signed" << std::endl;
	return (stream);
}

// getters
std::string	AForm::getName( void ) const
{
	return (this->name);
}

int	AForm::getGradeToSign( void ) const
{
	return (this->gradeToSign);
}

int	AForm::getGradeToExe( void ) const
{
	return (this->gradeToExe);
}

bool	AForm::getStatus( void ) const
{
	return (this->sign);
}

// setters
void	AForm::setStatus(bool value)
{
	this->sign = value;
	return ;
}

// methods
bool	AForm::beSigned(Bureaucrat& obj)
{
	if (this->sign == false && obj.getGrade() <= this->getGradeToSign())
	{
		std::cout << "Form is signed" << std::endl;
		this->sign = true;
		return (true);
	}
	else
	{
		throw GradeTooLowException();
		return (false);
	}
}

bool	AForm::execute(Bureaucrat const& executor) const
{
	if (this->getStatus() == true && executor.getGrade() <= this->getGradeToExe())
	{
		std::cout << "Form is executed" << std::endl;
		return (true);
	}
	else
	{
		throw GradeTooLowException();
		return (false);
	}
}

// exceptions
AForm::GradeTooHighException::GradeTooHighException( void )
{
	return ;
}

const char*	AForm::GradeTooHighException::what( void ) const throw()
{
	return ("Bureaucrat grade to sign form is too high!!");
}

AForm::GradeTooLowException::GradeTooLowException( void )
{
	return ;
}

const char*	AForm::GradeTooLowException::what( void ) const throw()
{
	return ("Bureaucrat grade to sign form is too low!!");
}
