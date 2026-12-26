/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 23:53:57 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/27 00:04:17 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Serializer.hpp"
#include <iostream>

int	main()
{
	Data		*data = new Data();
	uintptr_t	raw = Serializer::serialize(data);
	Data		*copy = Serializer::deserialize(raw);

	std::cout << "Original address: " << static_cast<void *>(data) << std::endl;
	std::cout << "uintptr value   : 0x" << std::hex << raw << std::dec << std::endl;
	std::cout << "Copy address    : " << static_cast<void *>(copy) << std::endl;
	
	return (0);
}
