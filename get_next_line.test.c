/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.test.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 19:03:09 by kjullien          #+#    #+#             */
/*   Updated: 2024/12/03 04:17:34 by kjullien         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../get_next_line.h"
#include "unity.h"
#include "unity_internals.h"
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

void	setUp(void)
{
}

void	tearDown(void)
{
}

void	test(void)
{
	int		fd;
	char	*actual_string;

	fd = open("bee-movie.txt", O_RDONLY);
	actual_string = get_next_line(fd);
	close(fd);
	TEST_ASSERT_EQUAL_STRING("Scripts.com\n", actual_string);
	free(actual_string);
}

void	test2(void)
{
	int		fd;
	char	*actual_string;

	fd = open("bee-movie.txt", O_RDONLY);
	actual_string = get_next_line(fd);
	TEST_ASSERT_EQUAL_STRING("Scripts.com\n", actual_string);
	free(actual_string);
	actual_string = get_next_line(fd);
	close(fd);
	TEST_ASSERT_EQUAL_STRING("Bee Movie\n", actual_string);
	free(actual_string);
}

int	main(void)
{
	UNITY_BEGIN();
	//RUN_TEST(test);
	RUN_TEST(test2);
	return (UNITY_END());
}
