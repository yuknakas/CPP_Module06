/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 23:46:59 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/26 23:49:49 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Data.hpp"

Data::Data( void ): _data1(0), _data2(true)
{
}

Data::Data( Data &other )
{
	*this = other;
}

Data::~Data()
{
}

Data	Data::operator=( Data &other )
{
	if (this != &other)
	{
		this->_data1 = other._data1;
		this->_data2 = other._data2;
	}
	return (*this);
}

