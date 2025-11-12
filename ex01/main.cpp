/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hporta-c <hporta-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:15:19 by hporta-c          #+#    #+#             */
/*   Updated: 2025/11/12 11:07:38 by hporta-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void	func(const int& a)
{
	std::cout << a + 10 << std::endl;
}

void	func(const char& a)
{
	std::cout << static_cast<char>(a - 32);
}

void	func(const double& a)
{
	std::cout << a + 0.1 << std::endl;
}

int main(void) {
	int arr[5] = {1, 2, 3, 4, 5};
	::iter(arr, 5, func);
	char a[]= "hello world";
	::iter(a, 5, func);
	std::cout << std::endl;
	const double array[] = {10.0, 20.0, 30.0};
	::iter(array, 3, func);
}