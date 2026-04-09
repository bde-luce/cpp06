/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 14:33:49 by bde-luce          #+#    #+#             */
/*   Updated: 2026/04/09 15:37:48 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/ScalarConverter.hpp"

#include <cctype>
#include <cmath>
#include <stdlib.h>
#include <limits.h>
#include <iomanip>
#include "iostream"

ScalarConverter :: ScalarConverter()
{
	
}

ScalarConverter :: ScalarConverter(const ScalarConverter& other)
{
	(void)other;
}

ScalarConverter& ScalarConverter :: operator=(const ScalarConverter& other)
{
	(void)other;

	return (*this);
}

ScalarConverter :: ~ScalarConverter()
{
	
}

static bool is_char(const std :: string& type_literal)
{
	if (type_literal.length() == 3 && type_literal[0] == '\'' && isprint(type_literal[1]) && type_literal[2] == '\'')
		return (true);
	return (false);
}

static bool is_int(const std :: string& type_literal)
{	
	size_t	i = 0;
	
	if (i < type_literal.length() && (type_literal[i] == '-' || type_literal[i] == '+'))
		i++;
	if (i >= type_literal.length() || !isdigit(type_literal[i]))
		return (false);
	while (i < type_literal.length() && isdigit(type_literal[i]))
		i++;
	if (i < type_literal.length())
		return (false);
	return (true);
}

static bool	is_double(const std :: string& type_literal)
{
	size_t	i = 0;
	
	if (type_literal == "+inf" || type_literal == "-inf" || type_literal == "nan")
		return (true);
	if (i < type_literal.length() && (type_literal[i] == '-' || type_literal[i] == '+'))
		i++;
	if (i >= type_literal.length() || !isdigit(type_literal[i]))
		return (false);
	while (i < type_literal.length() && isdigit(type_literal[i]))
		i++;
	if (i >= type_literal.length() || type_literal[i] != '.')
		return (false);
	i++;
	if (i >= type_literal.length())
		return (true);
	if (i >= type_literal.length() || !isdigit(type_literal[i]))
		return (false);
	while (i < type_literal.length() && isdigit(type_literal[i]))
		i++;
	if (i < type_literal.length())
		return (false);
	return (true);
}

static bool	is_float(const std :: string& type_literal)
{
	size_t	i = 0;
	
	if (type_literal == "+inff" || type_literal == "-inff" || type_literal == "nanf")
		return (true);
	if (i < type_literal.length() && (type_literal[i] == '-' || type_literal[i] == '+'))
		i++;
	if (i >= type_literal.length() || !isdigit(type_literal[i]))
		return (false);
	while (i < type_literal.length() && isdigit(type_literal[i]))
		i++;
	if (i >= type_literal.length() || type_literal[i] != '.')
		return (false);
	i++;
	if (i < type_literal.length() && type_literal[i] == 'f' && (i + 1) >= type_literal.length())
		return (true);
	if (i >= type_literal.length() || !isdigit(type_literal[i]))
		return (false);
	while (i < type_literal.length() && isdigit(type_literal[i]))
		i++;
	if (i >= type_literal.length() || type_literal[i] != 'f')
		return (false);
	i++;
	if (i < type_literal.length())
		return (false);
	return (true);
}

static void print_char(double value)
{	
	if (std :: isnan(value) || std :: isinf(value) || value < 0 || value > 127)
		std :: cout << "char: impossible\n";
	else if (value < 32 || value == 127)
		std :: cout << "char: Non displayable\n";
	else
		std :: cout << "char: \'" << static_cast<char>(value) << "\'\n";
}

static void print_int(double value)
{
	if (std :: isnan(value) || std :: isinf(value))
		std :: cout << "int: impossible\n";
	else if (value < INT_MIN || value > INT_MAX)
		std :: cout << "int: impossible\n";
	else
		std :: cout <<  "int: " << static_cast<int>(value) << "\n";
}

static void print_float(double value)
{
	float f = static_cast<float>(value);

	std :: cout << std :: fixed;
	std :: cout << "float: " << std :: setprecision(1) << f << "f\n";
}

static void print_double(double value)
{
	std :: cout << std :: fixed;
	std :: cout << "double: " << std :: setprecision(1) << value << "\n";
}

static void	convert_char(const std :: string& type_literal)
{
	char c = type_literal[1];
	double value = static_cast<double>(c);

	print_char(value);
	print_int(value);
	print_float(value);
	print_double(value);
}

static void	convert_int(const std :: string& type_literal)
{
	long	l = strtol(type_literal.c_str(), NULL, 10);
	
	double value = static_cast<double>(l);
		
	print_char(value);
	print_int(value);
	print_float(value);
	print_double(value);
}

static void	convert_float(const std :: string& type_literal)
{
	double	d = strtod(type_literal.c_str(), NULL);
	float	f = static_cast<float>(d);

	double value = static_cast<double>(f);

	print_char(value);
	print_int(value);
	print_float(value);
	print_double(value);
}

static void	convert_double(const std :: string& type_literal)
{
	double	value = strtod(type_literal.c_str(), NULL);

	print_char(value);
	print_int(value);
	print_float(value);
	print_double(value);
}

void	ScalarConverter :: convert(const std :: string& type_literal)
{
	if (is_char(type_literal))
		convert_char(type_literal);
	else if (is_int(type_literal))
		convert_int(type_literal);
	else if (is_float(type_literal))
		convert_float(type_literal);
	else if (is_double(type_literal))
		convert_double(type_literal);
	else
	{
		std :: cout << "char: impossible\n";
		std :: cout << "int: impossible\n";
		std :: cout << "float: impossible\n";
		std :: cout << "double: impossible\n";
	}
}