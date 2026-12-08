#include <stdlib.h>
#include <stdio.h>

int ft_digit(char *str)
{
	int i = 0;
		if (str[i] == '-' &&  str[i + 1] >= '0' && str[i + 1] <= '9')
			i++;
		else if ( str[i] == '+' && str[i + 1] >= '0' && str[i + 1] <= '9')
			i++;
		while (str[i] >= '0' && str[i] <= '9')
			i++;
		if(str[i])
			return (0);
	return (1);
}
int ft_check(char	**argv)
{
	int i = 1;
	while (argv[i] != 0)
	{
		if(ft_digit(argv[i]))
			i++;
		else
			return -1;
	}
	return(1);
}
int main(int argc,char** argv)
{
	int i;
	argv[argc] = 0;
	i = ft_check(argv);
	if(i == -1)
		printf("is not valide");
	else
		printf("is valide");
}
//handl diblacate  sing
//handl if not diget