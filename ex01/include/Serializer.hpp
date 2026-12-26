/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 21:36:49 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/27 00:01:39 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <stdint.h>
#include "Data.hpp"

// =============================================================================
// |                             Serializer Class                              |
// =============================================================================

class Serializer
{
	public:
		static uintptr_t	serialize( Data *ptr );
		static Data			*deserialize( uintptr_t raw );
	
	private:
		// constructor/destructor
		Serializer( void );
		Serializer( Serializer &other );
		~Serializer();

		// copy assignment operator
		Serializer	operator=( Serializer &other );
};
