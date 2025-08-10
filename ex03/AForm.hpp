/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/14 15:35:29 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/05 17:20:30 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
 # define AFORM_HPP
 # include <iostream>
 # include "Bureaucrat.hpp"

class Bureaucrat;
 
class AForm
{
	private:
		const std::string	name;
		bool				sign;
		const int			gradeToSign;
		const int			gradeToExe;
	
	public:

		AForm(const std::string name, int toSign, int toExe);
		AForm(const AForm& copy);
		virtual ~AForm( void );

		AForm&			operator=(const AForm& obj);
		std::string		getName( void ) const;
		int				getGradeToSign( void ) const;
		int				getGradeToExe( void ) const;
		bool			getStatus( void ) const;
		void			setStatus(bool value);
		virtual bool	beSigned(Bureaucrat& executor) = 0;
		virtual bool	execute(Bureaucrat const& executor) const = 0;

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

std::ostream&		operator<<(std::ostream& stream, AForm& obj);

#endif