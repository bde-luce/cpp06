/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 19:48:23 by bde-luce          #+#    #+#             */
/*   Updated: 2026/04/01 13:24:26 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Base.hpp"

#include <cstdlib>
#include <ctime>

int	main(void)
{
	srand(time(0));

	Base* p = generate();
	
	identify(p);

	Base& q = *p;
	
	identify(q);

	delete p;
}