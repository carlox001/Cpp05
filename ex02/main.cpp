/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 12:03:37 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/05 17:23:16 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int	main( void )
{
	try
	{
		AForm*	Shrub = new ShrubberyCreationForm("yolo");
		Bureaucrat	B1("Jack", 138);

		Shrub->execute(B1);
	}
	catch (Bureaucrat::GradeTooLowException& obj)
	{
		std::cout << "Bureaucrat: Caught an exception: " << obj.what() << std::endl;
	}
	catch (AForm::GradeTooLowException& obj)
	{
		std::cout << "AForm: Caught an exception: " << obj.what() << std::endl;
	}

	try
	{
		AForm*	Shrub = new ShrubberyCreationForm("yolo");
		AForm*	Pres = new PresidentialPardonForm("ciao");
		Bureaucrat	B1("Jack", 136);

		Shrub->beSigned(B1);
		Shrub->execute(B1);
		Pres->beSigned(B1);
	}
	catch (Bureaucrat::GradeTooLowException& obj)
	{
		std::cout << "Bureaucrat: Caught an exception: " << obj.what() << std::endl;
	}
	catch (AForm::GradeTooLowException& obj)
	{
		std::cout << "AForm: Caught an exception: " << obj.what() << std::endl;
	}
	
	try
	{
		AForm*	Pres = new PresidentialPardonForm("ciao");
		AForm*	Rob = new RobotomyRequestForm("lol");
		Bureaucrat	B2("Lulu", 2);
		
		Pres->beSigned(B2);
		Pres->execute(B2);
		Rob->beSigned(B2);
		Rob->beSigned(B2);
		Rob->execute(B2);
	}
	catch (Bureaucrat::GradeTooLowException& obj)
	{
		std::cout << "Bureaucrat: Caught an exception: " << obj.what() << std::endl;
	}
	catch (AForm::GradeTooLowException& obj)
	{
		std::cout << "AForm: Caught an exception: " << obj.what() << std::endl;
	}
	
	return (0);
}