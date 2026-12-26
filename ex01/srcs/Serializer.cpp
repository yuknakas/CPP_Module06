/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 23:49:52 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/26 23:53:24 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Serializer.hpp"

uintptr_t	Serializer::serialize( Data *ptr )
{
	return (reinterpret_cast<uintptr_t>(ptr));
}

Data	*Serializer::deserialize( uintptr_t raw )
{
	return (reinterpret_cast<Data*>(raw));
}

Serializer::Serializer( void )
{
}

Serializer::Serializer( Serializer &other )
{
	*this = other;
}

Serializer::~Serializer()
{
}

Serializer	Serializer::operator=( Serializer &other )
{
	if (this != &other)
		return (*this);
	return (*this);
}
