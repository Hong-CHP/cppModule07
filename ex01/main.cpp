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

template <typename T>
void	func(T& a)
{
	std::cout << a + 10 << std::endl;
}

int main(void) {
	int arr[5] = {1, 2, 3, 4, 5};
	const int marr[5] = {10, 20, 30, 40, 50};
	::iter(arr, 5, func<int>);
	::iter(marr, 5, func<const int>);
	// char a[]= "hello world";
	// ::iter(a, 5, func);
	// std::cout << std::endl;
	// const double array[] = {10.0, 20.0, 30.0};
	// ::iter(array, 3, func);
}