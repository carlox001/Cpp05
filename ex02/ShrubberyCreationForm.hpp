/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 15:41:40 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/05 12:42:39 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBERRYCREATIONFORM_HPP
 # define SHRUBERRYCREATIONFORM_HPP
 # include "AForm.hpp"

class ShrubberyCreationForm: public AForm
{
	private:
		std::string	target;

	public:
		ShrubberyCreationForm(std::string target);
		ShrubberyCreationForm(ShrubberyCreationForm& copy);
		~ShrubberyCreationForm( void );

		ShrubberyCreationForm&	operator=(ShrubberyCreationForm& obj);
		bool					beSigned(Bureaucrat& executor);
		bool					execute(Bureaucrat const& executor) const;

		class GradeTooLowToSignException: public std::exception
		{
			public:
				GradeTooLowToSignException( void );
				const char*	what( void ) const throw();
		};
		
		class GradeTooLowToExecException: public std::exception
		{	
			public:
				GradeTooLowToExecException( void );
				const char*	what( void ) const throw();
		};
};

#endif