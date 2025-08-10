/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 12:03:37 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/06 12:03:02 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int	main( void )
{
	try
	{
		Intern		someRandomIntern;
		AForm*		form1;
		AForm*		form2;
		Bureaucrat	B("lulu", 1);

		form1 = someRandomIntern.makeForm("shrubbery creation", "Bender");
		form1->beSigned(B);
		form1->execute(B);
		form2 = someRandomIntern.makeForm("ROBOTOMY                    lol requEST", "Bender");
		
		delete form1;
		delete form2;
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