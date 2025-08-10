/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 12:01:59 by cazerini          #+#    #+#             */
/*   Updated: 2025/07/14 14:49:28 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
 # define BUREAUCRAT_HPP
 # include <iostream>
 # include <string>
 # include <exception>

class Bureaucrat
{
	private:
		const std::string	name;
		int					grade;

	public:
		Bureaucrat(const std::string name, int grade);
		Bureaucrat(const Bureaucrat& copy);
		~Bureaucrat( void );

		Bureaucrat&	operator=(const Bureaucrat& obj);
		
		const std::string	getName( void );
		int					getGrade( void );
		void				incrementGrade( void );
		void				decrementGrade( void );
		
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
	std::ostream&		operator<<(std::ostream& stream, Bureaucrat& obj);

#endif
