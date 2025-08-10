/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 11:45:11 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/05 10:45:05 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

// constructors
Bureaucrat::Bureaucrat(const std::string name, int grade): name(name)
{
	if (grade <= 0)
		throw GradeTooHighException();
	else if (grade > 150)
		throw GradeTooHighException();
	this->grade = grade;
	
}

Bureaucrat::Bureaucrat(const Bureaucrat& copy): name(copy.name), grade(copy.grade)
{
	return ;
}

// destructor
Bureaucrat::~Bureaucrat( void )
{
	return ;
}

// override
Bureaucrat&	Bureaucrat::operator=(const Bureaucrat& obj)
{
	this->grade = obj.grade;
	return (*this);
}

std::ostream&	operator<<(std::ostream& stream, Bureaucrat& obj)
{
	std::cout << obj.getName() << ", bureaucrat grade " << obj.getGrade() << std::endl;
	return (stream);
}

// functions
int	Bureaucrat::getGrade( void )
{
	return (this->grade);
}

const std::string	Bureaucrat::getName( void )
{
	return (this->name);
}

void	Bureaucrat::incrementGrade( void )
{
	if (this->grade - 1 <= 0)
		throw GradeTooHighException();
	this->grade--;
}

void	Bureaucrat::decrementGrade( void )
{
	if (this->grade + 1 > 150)
		throw GradeTooLowException();
	this->grade++;
}

// exceptions
Bureaucrat::GradeTooHighException::GradeTooHighException( void )
{
	return ;
}

const char*	Bureaucrat::GradeTooHighException::what( void ) const throw()
{
	return ("Bureaucrat grade too high!!");
}

Bureaucrat::GradeTooLowException::GradeTooLowException( void )
{
	return ;
}

const char*	Bureaucrat::GradeTooLowException::what( void ) const throw()
{
	return ("Bureaucrat grade too low!!");
}
