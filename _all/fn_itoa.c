#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include "fn_string.c"

int	fn_signal(int v)
{
	if (v < 0)
		return (-1);
	return (1);
}

int	fn_digits(int v)
{
	int digits = 0;

	if (v == 0)
		return (1);

	while (v != 0)
	{
		v = v / 10;
		digits++;
	}

	return (digits);
}

int	fn_abs(int v)
{
	if (v < 0)
		return -v;
	return v;
}

char	*ft_itoa(int	value)
{
	if (value == 0)
		return "0";
	int signal = fn_signal(value); 
	int size = fn_digits(value);
	if (signal == -1)
		size++;
	char *v_string = calloc(size + 1, sizeof(char));
	if (v_string == NULL)
		return (NULL);
	if (signal == -1)
		v_string[0] = '-';
	while (value != 0) 
	{
		char c_digit = fn_abs(value % 10) + '0';
		value = value / 10;
		v_string[--size] = c_digit;
	}
	return (v_string);
}

int	main()
{
	char *r0 = ft_itoa(0); printf("r0: %s\n", r0);
	char *r1 = ft_itoa(42); printf("r1: %s\n", r1);
	char *r2 = ft_itoa(-42); printf("r2: %s\n", r2);
	char *r3 = ft_itoa(INT_MAX); printf("r3: %s\n", r3);
	char *r4 = ft_itoa(INT_MIN); printf("r4: %s\n", r4);
}

