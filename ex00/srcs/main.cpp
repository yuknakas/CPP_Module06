/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuknakas <yuknakas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 18:54:47 by yuknakas          #+#    #+#             */
/*   Updated: 2026/12/27 03:04:00 by yuknakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ScalarConverter.hpp"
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

	std::cout << "=========== CASE 10000.0f =========" << std::endl;
	ScalarConverter::convert("10000.0f");

	std::cout << "=========== CASE -100000000000.0 =========" << std::endl;
	ScalarConverter::convert("-100000000000.0");

	return (0);
}
