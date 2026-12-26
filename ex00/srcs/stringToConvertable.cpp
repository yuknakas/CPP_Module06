/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stringToConvertable.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/08 11:15:30 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/27 03:06:28 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ScalarConverter.hpp"
#include <iostream>
#include <string>

static float	stringToFloat( std::string param );
static double	stringToDouble( std::string param );
static int	stringToInt( std::string param );

/**
 * Takes a string parameter of the scalar converter and turns in into a double.
 * This identifies the type of parameter to properly convert.
 * @param param string parameter to convert to a double
 * @return double value of the parameter. -1.0 in the case of an error.
 */
double	stringToConvertable( std::string param )
{
	// case char
	// subcase a = 141
	if (param.length() == 1 && !std::isdigit(param[0]))
		return (static_cast<double>(param[0]));

	// subcase '1' =  1
	if (param.length() == 3 && param[0] == '\'' && param[2] == '\'')
		return (static_cast<double>(param[1]));

	// case float: 1.23f
	if (param[param.length() - 1] == 'f')
		return (static_cast<double>(stringToFloat(param)));

	// case double: 1.23
	if (param.find('.') != std::string::npos)
		return (stringToDouble(param));

	// default case: int
	return (static_cast<double>(stringToInt(param)));
}

static float	stringToFloat( std::string param )
{
	float					nbr;
	int						sign;
	std::string::iterator	it;

	nbr = 0.0f;
	sign = 1;
	it = param.begin();
	while (std::isspace(*it))
		++it;
	while (*it == '+' || *it == '-')
	{
		if (*it == '-')
			sign *= -1;
		++it;
	}
	while (std::isdigit(*it))
	{
		if ((sign == 1 && nbr > (FLOAT_MAX - (*it - '0')) / 10) ||
			(sign == -1 && nbr > -(-FLOAT_MAX + (*it - '0')) / 10))
		{
			std::cout << "Error: parameter beyond float limits." << std::endl;
			std::cout << "Resolve: parameter treated as '-1.0f'" << std::endl;
			return (-1.0f);
		}
		nbr = nbr * 10 + *it - '0';
		++it;
	}
	if (*it != '.')
	{
		std::cout << "Error: invalid float representation. Needs '.'" << std::endl;
		std::cout << "Resolve: parameter treated as '-1.0f'" << std::endl;
		return (-1.0f);
	}
	++it;
	while (std::isdigit(*it))
	{
		if (*it != '0')
		{
			std::cout << "Error: fractional values not allowed." << std::endl;
			std::cout << "Resolve: parameter treated as '-1.0f'" << std::endl;
			return (-1.0f);
		}
		++it;
	}
	if (*it != 'f' || ++it != param.end())
	{
		std::cout << "Error: invalid float representation. Trailing letters." << std::endl;
		std::cout << "Resolve: parameter treated as '-1.0f'" << std::endl;
		return (-1.0f);
	}
	return (nbr * sign);
}

static double	stringToDouble( std::string param )
{
	double					nbr;
	int						sign;
	std::string::iterator	it;

	nbr = 0.0;
	sign = 1;
	it = param.begin();
	while (std::isspace(*it))
		++it;
	while (*it == '+' || *it == '-')
	{
		if (*it == '-')
			sign *= -1;
		++it;
	}
	while (std::isdigit(*it))
	{
		if ((sign == 1 && nbr > (DOUBLE_MAX - (*it - '0')) / 10) ||
			(sign == -1 && nbr > -(-DOUBLE_MAX + (*it - '0')) / 10))
		{
			std::cout << "Error: parameter beyond double limits." << std::endl;
			std::cout << "Resolve: parameter treated as '-1.0'" << std::endl;
			return (-1.0);
		}
		nbr = nbr * 10 + *it - '0';
		++it;
	}
	if (*it != '.')
	{
		std::cout << "Error: invalid double representation. Needs '.'" << std::endl;
		std::cout << "Resolve: parameter treated as '-1.0'" << std::endl;
		return (-1.0);
	}
	++it;
	while (std::isdigit(*it))
	{
		if (*it != '0')
		{
			std::cout << "Error: fractional values not allowed." << std::endl;
			std::cout << "Resolve: parameter treated as '-1.0'" << std::endl;
			return (-1.0);
		}
		++it;
	}
	if (it != param.end())
	{
		std::cout << "Error: invalid double representation. Trailing letters." << std::endl;
		std::cout << "Resolve: parameter treated as '-1.0'" << std::endl;
		return (-1.0);
	}
	return (nbr * sign);
}

static int	stringToInt( std::string param )
{
	int						nbr;
	int						sign;
	std::string::iterator	it;
	
	nbr = 0;
	sign = 1;
	it = param.begin();
	while (std::isspace(*it))
		it++;
	while (*it == '+' || *it == '-')
	{
		if (*it == '-')
			sign *= -1;
		++it;
	}
	if (!std::isdigit(*it))
	{
		std::cout << "Error: invalid int representation. Leading letters or no numric." << std::endl;
		std::cout << "Resolve: parameter treated as '-1'" << std::endl;
		return (-1);
	}
	while (std::isdigit(*it))
	{
		if ((sign == 1 && nbr > (INT_MAX - (*it - '0')) / 10) ||
			(sign == -1 && nbr > -((long)INT_MIN + (*it - '0')) / 10))
		{
			std::cout << "Error: parameter beyond int limits." << std::endl;
			std::cout << "Resolve: parameter treated as '-1'" << std::endl;
			return (-1);
		}
		nbr = nbr * 10 + *it - '0';
		++it;
	}
	if (it != param.end())
	{
		std::cout << "Error: invalid int representation. Trailing letters." << std::endl;
		std::cout << "Resolve: parameter treated as '-1'" << std::endl;
		return (-1);
	}
	return (nbr * sign);
}
