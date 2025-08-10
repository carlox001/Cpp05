/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 15:35:09 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/05 17:24:22 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

// constructors
Form::Form(const std::string name, int toSign, int toExe): name(name), gradeToSign(toSign), gradeToExe(toExe)
{
	this->sign = false;
	if (this->gradeToSign < 1 || this->gradeToExe < 1)
		throw GradeTooHighException();
	if (this->gradeToSign > 150 || this->gradeToExe > 150)
		throw GradeTooLowException();
	return ;
}

Form::Form(const Form& copy): name(copy.name), sign(copy.sign), gradeToSign(copy.gradeToSign), gradeToExe(copy.gradeToExe)
{
	return ;
}

// destructor
Form::~Form( void )
{
	return ;
}

// operator overload
Form&	Form::operator=(const Form& obj)
{
	this->sign = obj.sign;
	return (*this);
}

std::ostream&	operator<<(std::ostream& stream, Form& obj)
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
std::string	Form::getName( void )
{
	return (this->name);
}

int	Form::getGradeToSign( void )
{
	return (this->gradeToSign);
}

int	Form::getGradeToExe( void )
{
	return (this->gradeToExe);
}

bool	Form::getStatus( void )
{
	return (this->sign);
}

// methods
bool	Form::beSigned(Bureaucrat& obj)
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

// exceptions
Form::GradeTooHighException::GradeTooHighException( void )
{
	return ;
}

const char*	Form::GradeTooHighException::what( void ) const throw()
{
	return ("Bureaucrat grade to sign form is too high!!");
}

Form::GradeTooLowException::GradeTooLowException( void )
{
	return ;
}

const char*	Form::GradeTooLowException::what( void ) const throw()
{
	return ("Bureaucrat grade to sign form is too low!!");
}