/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 15:35:29 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/03 13:07:54 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
 # define FORM_HPP
 # include <iostream>
 # include "Bureaucrat.hpp"

class Bureaucrat;
 
class Form
{
	private:
		const std::string	name;
		bool				sign;
		const int			gradeToSign;
		const int			gradeToExe;
	
	public:

		Form(const std::string name, int toSign, int toExe);
		Form(const Form& copy);
		~Form( void );

		Form&		operator=(const Form& obj);
		std::string	getName( void );
		int			getGradeToSign( void );
		int			getGradeToExe( void );
		bool		getStatus( void );
		bool		beSigned(Bureaucrat& obj);

		class GradeTooHighException: public std::exception
		{
			public:
				GradeTooHighException( void );
				const char*	what( void ) const throw();
		};
		
		class GradeTooLowException: public std::exception
		{	
			public:
				GradeTooLowException( void );
				const char*	what( void ) const throw();
		};
};

std::ostream&		operator<<(std::ostream& stream, Form& obj);

#endif