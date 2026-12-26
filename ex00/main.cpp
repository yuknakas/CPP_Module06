/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 18:54:47 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/25 19:20:23 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iostream>

int main()
{
	std::cout << "=========== CASE 0 =========" << std::endl;
	ScalarConverter::convert("0");
	std::cout << "=========== CASE 1 =========" << std::endl;
	ScalarConverter::convert("1");
	std::cout << "=========== CASE -1 =========" << std::endl;
	ScalarConverter::convert("-1");

	std::cout << "=========== CASE 50 =========" << std::endl;
	ScalarConverter::convert("50");
	std::cout << "=========== CASE 100 =========" << std::endl;
	ScalarConverter::convert("100");
	std::cout << "=========== CASE 110 =========" << std::endl;
	ScalarConverter::convert("110");

	std::cout << "=========== CASE 500 =========" << std::endl;
	ScalarConverter::convert("500");
	std::cout << "=========== CASE -1000 =========" << std::endl;
	ScalarConverter::convert("-1000");

	return (0);
}
