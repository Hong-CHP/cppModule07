/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hporta-c <hporta-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:09:15 by hporta-c          #+#    #+#             */
/*   Updated: 2025/11/12 13:27:33 by hporta-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

int main(void) {
	{	Array<int> a(4);
		try {
			for (size_t i = 0; i < a.getSize(); ++i)
				a[i] = 0 + i;
			std::cout << a.getSize() << std::endl;
			std::cout << a[0] << std::endl;
			std::cout << a[1] << std::endl;
			std::cout << a[2] << std::endl;
			std::cout << a[3] << std::endl;
			std::cout << a[4] << std::endl;	
		} catch(std::exception &e) {
			std::cout << "Out of size, data is unreadable..." << std::endl;
		}
	}

	{	const Array<int> a(4);
		try {
			std::cout << a.getSize() << std::endl;
			std::cout << a[0] << std::endl;
			std::cout << a[1] << std::endl;
			std::cout << a[2] << std::endl;
			std::cout << a[3] << std::endl;
			std::cout << a[4] << std::endl;	
		} catch(std::exception &e) {
			std::cout << "Out of size, data is unreadable..." << std::endl;
		}
	}
	{
		Array<std::string> name(5);
		for (size_t i = 0; i < name.getSize(); ++i)
			name[i] = "apple";
		Array<std::string> username(name);
		for (size_t i = 0; i < username.getSize(); ++i)
			username[i] = "poire";
		try {
			std::cout << name.getSize() << std::endl;
			std::cout << name[0] << std::endl;
			std::cout << name[1] << std::endl;
			std::cout << name[2] << std::endl;
			std::cout << name[3] << std::endl;
			std::cout << name[4] << std::endl;
			std::cout << name[6] << std::endl;
		} catch(std::exception &e) {
			std::cout << "Out of size, data is unreadable..." << std::endl;
		}
		try {
			std::cout << username.getSize() << std::endl;
			std::cout << username[0] << std::endl;
			std::cout << username[1] << std::endl;
			std::cout << username[2] << std::endl;
			std::cout << username[3] << std::endl;
			std::cout << username[4] << std::endl;
			std::cout << username[6] << std::endl;
		} catch(std::exception &e) {
			std::cout << "Out of size, data is unreadable..." << std::endl;
		}
	}
		return (0);
}