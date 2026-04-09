/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 18:13:30 by bde-luce          #+#    #+#             */
/*   Updated: 2026/04/09 14:54:19 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Serializer.hpp"
#include "../inc/Data.hpp"

#include <iostream>

int main(void)
{
	Data data;
	data.nbr = 2;
	
	std :: cout << "&data: " << &data << "\n";
	
	uintptr_t raw = Serializer :: serialize(&data);
	std :: cout << "raw: " << raw << "\n";
	
	Data* new_data;
	
	new_data = Serializer :: deserialize(raw);
	std :: cout << "new_data: " << new_data << "\n";
	
	std :: cout << "data.nbr: " << data.nbr << "\n";
	std :: cout << "new_data->nbr: " << new_data->nbr << "\n";
	
	new_data->nbr = 4;
	std :: cout << "data.nbr: " << data.nbr << "\n";
	std :: cout << "new_data->nbr: " << new_data->nbr << "\n";
}