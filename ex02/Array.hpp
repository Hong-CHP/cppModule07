/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hporta-c <hporta-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:08:50 by hporta-c          #+#    #+#             */
/*   Updated: 2025/11/12 13:25:40 by hporta-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <iostream> 
# include <exception> 

template <typename T>
class Array
{
	private:
		T* tab;
		size_t size;
	public:
		Array() {
			tab = NULL;
			size = 0;
			std::cout << "Default constructor" << std::endl;
		};
		Array(unsigned int n): size(n) {
			tab = new T[n];
			std::cout << "Default constructor with " << size << "elements" << std::endl;
		};
		Array(const Array& other): size(other.size) {
			tab = new T[other.size];
			for (size_t i = 0; i < size; i++)
				tab[i] = other.tab[i];
			std::cout << "Copy constructor with " << size << "elements" << std::endl;
		};
		Array&	operator=(const Array& other) {
			if (this->tab != NULL) {
				delete[] tab;
				tab = NULL;
			}
			tab = new T[other.size];
			size = other.size;
			for (size_t i = 0; i < size; i++)
				tab[i] = other.tab[i];
			std::cout << "Array assigned with " << size << "elements" << std::endl;
			return (*this);
		};
		~Array() {
			if (tab != NULL) {
				delete[] tab;
				tab = NULL;
			}
			std::cout << "Array destroyed..." << std::endl;
		};
		
		T&	operator[](size_t idx) {
			if (idx >= size)
				throw	std::exception();
			return (tab[idx]);
		};

		const T&	operator[](size_t idx) const {
			if (idx >= size)
				throw	std::exception();
			return (tab[idx]);
		};

		size_t	getSize() const {
			return size;
		}
};

#endif