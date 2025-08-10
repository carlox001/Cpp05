/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 12:03:37 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/03 13:09:22 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main( void )
{
	try
	{
		Bureaucrat	B1("Jack", 149);
		Bureaucrat	B2("Lulu", 2);
		Form		F1("casa", 100, 17);

		std::cout << B1;
		std::cout << B2;
		std::cout << F1;

		B2.signForm(F1);
		std::cout << F1;
		B1.signForm(F1);
	}
	catch (Bureaucrat::GradeTooHighException& obj)
	{
		std::cout << "Caught an exception: " << obj.what() << std::endl;
	}
	catch (Bureaucrat::GradeTooLowException& obj)
	{
		std::cout << "Caught an exception: " << obj.what() << std::endl;
	}
	catch (Form::GradeTooHighException& obj)
	{
		std::cout << "Caught an exception: " << obj.what() << std::endl;
	}
	catch (Form::GradeTooLowException& obj)
	{
		std::cout << "Caught an exception: " << obj.what() << std::endl;
	}
	return (0);
}