/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/04 12:03:17 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/05 14:40:49 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMYREQUESTFORM_HPP
 # define ROBOTOMYREQUESTFORM_HPP
 # include "AForm.hpp"

class RobotomyRequestForm: public AForm
{
	private:
		std::string	target;

	public:
		RobotomyRequestForm(std::string target);
		RobotomyRequestForm(RobotomyRequestForm& copy);
		~RobotomyRequestForm( void );

		RobotomyRequestForm&	operator=(RobotomyRequestForm& obj);
		bool					beSigned(Bureaucrat& executor);
		bool					execute(Bureaucrat const& executor) const;
};

#endif