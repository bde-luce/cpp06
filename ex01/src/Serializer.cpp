/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 18:13:25 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/31 19:38:09 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Serializer.hpp"

Serializer :: Serializer()
{
	
}

Serializer :: Serializer(const Serializer& other)
{
	(void)other;
}

Serializer& Serializer :: operator=(const Serializer& other)
{
	(void)other;

	return (*this);
}

Serializer :: ~Serializer()
{
	
}

uintptr_t Serializer :: serialize(Data* ptr)
{
	uintptr_t raw = reinterpret_cast<uintptr_t>(ptr);

	return (raw);
}

Data* Serializer :: deserialize(uintptr_t raw)
{
	Data* ptr = reinterpret_cast<Data*>(raw);

	return (ptr);
}