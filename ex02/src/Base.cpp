/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 19:48:17 by bde-luce          #+#    #+#             */
/*   Updated: 2026/04/01 13:35:10 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Base.hpp"
#include "../inc/A.hpp"
#include "../inc/B.hpp"
#include "../inc/C.hpp"

#include <cstdlib>
#include <iostream>
#include <exception>

Base :: ~Base()
{
	
}

static Base* generateA()
{
	std :: cout << "Generating A..\n";
	
	return (new A());
}

static Base* generateB()
{
	std :: cout << "Generating B..\n";
	
	return (new B());
}

static Base* generateC()
{
	std :: cout << "Generating C..\n";
	
	return (new C());
}

Base*	generate(void)
{
	Base* (*create_class[3])() = {
		&generateA,
		&generateB,
		&generateC
	};
	
	int i = rand() % 3;
	
	return (create_class[i]());
}

void	identify(Base* p)
{
	if (dynamic_cast<A*>(p))
		std :: cout << "A\n";
	else if (dynamic_cast<B*>(p))
		std :: cout << "B\n";
	else if (dynamic_cast<C*>(p))
		std :: cout << "C\n";
}

void	identify(Base& p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std :: cout << "A\n";
		return ;
	}
	catch (std :: exception&)
	{
		
	}
	try
	{
		(void)dynamic_cast<B&>(p);
		std :: cout << "B\n";
		return ;
	}
	catch (std :: exception&)
	{
		
	}
	try
	{
		(void)dynamic_cast<C&>(p);
		std :: cout << "C\n";
		return ;
	}
	catch (std :: exception&)
	{
		
	}
}