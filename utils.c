#include "ft_printf.h"

int	ft_print_str(const char* s)
{
	if (!s)
		s = "(null)";
	return (write(1, s, ft_strlen(s)));
}

int	ft_print_nbr(int n)
{
	char	*s;
	int		written;

	s = ft_itoa(n);
	if (!s)
		return (-1);
	count = ft_print_str(s);
	free (s);
	return (written);
}

int	ft_print_unsigned(unsigned int n)
{
	char arr[10];
	int	i;

	i = 9;
	if (n == 0)
	{
		arr[i] = '0';
		i--;
	}
	while (n != 0)
	{
		arr[i] = n % 10 + '0';
		n = n / 10;
		i--;
	}
	return (write(1, &arr[i + 1], 9 - i));
}