/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 20:19:57 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/25 19:09:06 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <limits>
#include <iomanip>

#define CHAR_MAX std::numeric_limits<char>::max()
#define CHAR_MIN std::numeric_limits<char>::min()
#define FLOAT_MAX std::numeric_limits<float>::max()
#define FLOAT_MIN std::numeric_limits<float>::min()
#define DOUBLE_MAX std::numeric_limits<double>::max()
#define DOUBLE_MIN std::numeric_limits<double>::min()
#define INT_MAX std::numeric_limits<int>::max()
#define INT_MIN std::numeric_limits<int>::min()

// =============================================================================
// |                         ScalarConverter Class                             |
// =============================================================================

class ScalarConverter
{
	public:
		// constructor/destructor
		ScalarConverter( void );
		~ScalarConverter();
		
		// member functions
		static void	convert( std::string param );

	private:
		// orthodox canonical form
		ScalarConverter( ScalarConverter &other );
		ScalarConverter operator=( ScalarConverter &other );
		
		// method functions
		static void	toChar( double param );
		static void	toInt( double param );
		static void	toFloat( double param );
		static void	toDouble( double param );
};

double	stringToConvertable( std::string param );
