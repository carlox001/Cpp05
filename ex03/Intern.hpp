/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cazerini <cazerini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 17:25:56 by cazerini          #+#    #+#             */
/*   Updated: 2025/08/06 10:54:26 by cazerini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
 #define INTERN_HPP
 #include "AForm.hpp"

class Intern
{
	public:
		Intern( void );
		Intern(Intern& copy);
		~Intern( void );

		Intern&	operator=(Intern& obj);
		AForm*	makeForm(std::string name, std::string target);	
};
 
#endif