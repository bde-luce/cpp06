/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 14:34:03 by bde-luce          #+#    #+#             */
/*   Updated: 2026/03/30 22:41:15 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ScalarConverter.hpp"

#include "iostream"

int main(int argc, char** argv)
{
	if (argc != 2)
	{
		std :: cerr << "usage: ./convert <literal>\n";
		return (1);
	}
	ScalarConverter :: convert(argv[1]);
	return (0);
}