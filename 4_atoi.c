
int ft_atoi(const char *str)
{
	int i;
	int sign;
	int result;

	i = 0;
	sign = 1;
	result = 0;

	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = (result * 10) + (str[i] - '0');
		i++;
	}
	return (result * sign);
}


ft_(char **argv, int argc)
{
	int i = 0;
	long nbr;

	while (argv[i])
	{
		nbr = ft_atoi(argv[i]);
		if (ft_2(last, nbr))//|| nbr > 2147483647 || nbr < -2147483648
			return -1;
		i++;
	}
}

int main(int argc, char **argv)
{
}
// max
// min
// diplacate

