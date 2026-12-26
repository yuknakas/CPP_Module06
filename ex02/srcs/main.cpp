/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 00:50:33 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/27 02:56:45 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Base.hpp"
#include "../include/A.hpp"
#include "../include/B.hpp"
#include "../include/C.hpp"
#include <iostream>
#include <cstdlib>

Base	*generate( void )
{
	switch (rand() % 3)
	{
		case (0):
			return (new A());
		case (1):
			return (new B());
		case (2):
			return (new C());
		
		default:
			break ;
	}
	return (NULL);
}

void	identify( Base *p )
{
	if (dynamic_cast<A*>(p))
		std::cout << "A" << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "B" << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "C" << std::endl;
}

void	identify( Base &p )
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "A" << std::endl;
	}
	catch (std::exception &e) { }
	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "B" << std::endl;
	}
	catch (std::exception &e) { }
	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "C" << std::endl;
	}
	catch (std::exception &e) { }
}

int	main()
{
	Base	*p[10];
	for (int i = 0; i < 11; ++i)
	{
		std::cout << "TEST: " << i << std::endl;
		p[i] = generate();
		identify(p[i]);
		identify(*p[i]);
		delete p[i];
	}
	return (0);
}
