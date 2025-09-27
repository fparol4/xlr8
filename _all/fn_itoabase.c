#include "stdio.h"
#include <limits.h>
#include <stdlib.h>
#include <string.h>

int	fn_signal(int v)
{
	if (v < 0)
		return (-1);
	return (1);
}

int	fn_abs(int v)
{
	if (v < 0)
		return -v;
	return v;
}

int	fn_digits_base(int	v, int size)
{
	if (size == 0)
		return (0);

	if (v == 0)
		return (1);

	int digits = 0;
	while (v != 0)
	{
		v = v / size;
		digits++;
	}
	return (digits);
}

char	*ft_itoa_base(int v, char *base)
{
	if (v == 0)
		return "0";

	int b_size = strlen(base);
	int signal = fn_signal(v);
	int digits = fn_digits_base(v, b_size);
	if (digits == 0)
		return (NULL);
	if (signal == -1)
		digits++;
	char *v_string = calloc(digits + 1, sizeof(char));
	if (signal == -1)
		v_string[0] = '-';
	while (v != 0)
	{
		int l_digit = fn_abs(v % b_size);
		char c_digit = base[l_digit % b_size];
		v_string[--digits] = c_digit;
		v = v / b_size;
	}
	return (v_string);
}

int	main()
{
	// B10 - B10
	char *r0 = ft_itoa_base(-12, "0123456789"); printf("r0: %s\n", r0);
	char *r1 = ft_itoa_base(INT_MAX, "0123456789"); printf("r1: %s\n", r1);
	char *r2 = ft_itoa_base(INT_MIN, "0123456789"); printf("r2: %s\n", r2);

	// B10 - B16
	char *r3 = ft_itoa_base(42, "0123456789ABCDEF"); printf("r3: %s\n", r3);
	char *r4 = ft_itoa_base(INT_MAX, "0123456789ABCDEF"); printf("r4: %s\n", r4);
	char *r5 = ft_itoa_base(INT_MIN, "0123456789ABCDEF"); printf("r5: %s\n", r5);


	// B10 - B2
	char *r6 = ft_itoa_base(42, "01"); printf("r6: %s\n", r6);
	char *r7 = ft_itoa_base(INT_MAX, "01"); printf("r7: %s\n", r7);
	char *r8 = ft_itoa_base(INT_MIN, "01"); printf("r8: %s\n", r8);
}

