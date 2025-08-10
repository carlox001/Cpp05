/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 12:03:37 by cazerini          #+#    #+#             */
/*   Updated: 2025/07/14 14:53:30 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int	main( void )
{
	try
	{
		Bureaucrat	B1("Jack", 159);
	}
	catch (Bureaucrat::GradeTooHighException& obj)
	{
		std::cout << "Caught an exception: " << obj.what() << std::endl;
	}
	catch (Bureaucrat::GradeTooLowException& obj)
	{
		std::cout << "Caught an exception: " << obj.what() << std::endl;
	}

	try
	{
		Bureaucrat	B1("Jack", 149);
		Bureaucrat	B2("Lulu", 2);

		B1.decrementGrade();
		std::cout << B1;
		B2.incrementGrade();
		std::cout << B2;
		B2.incrementGrade();
		std::cout << B2;
	}
	catch (Bureaucrat::GradeTooHighException& obj)
	{
		std::cout << "Caught an exception: " << obj.what() << std::endl;
	}
	catch (Bureaucrat::GradeTooLowException& obj)
	{
		std::cout << "Caught an exception: " << obj.what() << std::endl;
	}
	return (0);
}