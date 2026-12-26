/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 20:19:48 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/26 21:54:03 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ScalarConverter.hpp"
#include <iostream>
#include <string>

static bool	convertSpecial( std::string param );

ScalarConverter::ScalarConverter( void )
{
}

ScalarConverter::~ScalarConverter()
{
}

void	ScalarConverter::convert( std::string param )
{
	double	nb;

	if (convertSpecial(param))
		return ;
	nb = stringToConvertable(param);
	toChar(nb);
	toInt(nb);
	toFloat(nb);
	toDouble(nb);
}

static bool	convertSpecial( std::string param )
{
	if (param == "nanf" || param == "nan")
	{
		std::cout << "Char: Impossible" << std::endl;
		std::cout << "Int: Impossible" << std::endl;
		std::cout << "Float: nanf" << std::endl;
		std::cout << "Double: nan" << std::endl;
		return (true);
	}
	if (param == "+inff" || param == "-inff" || param == "+inf" || param == "-inf")
	{
		std::cout << "Char: Impossible" << std::endl;
		std::cout << "Int: Impossible" << std::endl;
		std::cout << "Float: " << param[0] << "inff" << std::endl;
		std::cout << "Double: " << param[0] << "inf" << std::endl;
		return (true);
	}
	return (false);
}

void	ScalarConverter::toChar( double param )
{
	char	c;
	
	if (param < CHAR_MIN || CHAR_MAX < param )
	{
		std::cout << "Char: Impossible" << std::endl;
		return ;
	}
	c = static_cast<char>(param);
	if (c < 32 || 126 < c)
	{
		std::cout << "Char: Non Displayable" << std::endl;
		return ;
	}
	std::cout << "Char: '" << c << "'" << std::endl;
}

void	ScalarConverter::toInt( double param )
{
	int	nb;

	if (param < INT_MIN || INT_MAX < param)
	{
		std::cout << "Int: Impossible" << std::endl;
		return ;
	}
	nb = static_cast<int>(param);
	std::cout << "Int: " << nb << std::endl;
}

void	ScalarConverter::toFloat( double param )
{
	float	nb;

	if (param < -FLOAT_MAX || FLOAT_MAX < param)
	{
		std::cout << "Float: Impossible" << std::endl;
		return ;
	}
	nb = static_cast<float>(param);
	std::cout << std::fixed << std::setprecision(1) << "Float: " << nb  << "f" << std::endl;
}

void	ScalarConverter::toDouble( double param )
{
	std::cout << "Double: " << param << std::endl;
}

ScalarConverter::ScalarConverter( ScalarConverter &other )
{
	*this = other;
}

ScalarConverter	ScalarConverter::operator=( ScalarConverter &other )
{
	if (this != &other)
		return (*this);
	return (*this);
}
