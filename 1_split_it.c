#include <stdlib.h>
#include <stdio.h>


static int ft_arglen(char *s)
{
    int i = 0;

    while (s[i] && s[i] != ' ')
        i++;
    return (i);
}

void ft_free(char **s, int len_s)
{
    while (len_s > 0)
        free(s[--len_s]);
    free(s);
}

static int ft_count_arg(char **argv, int argc)
{
    int i;
    int j;
    int count;

    count = 0;
    j = 1;
    while (j < argc)
    {
        i = 0;
		if(argv[j][0] == 0) 
			return -1;
        while (argv[j][i])
        {
            while (argv[j][i] == ' ')
                i++;
            if (argv[j][i])
            {
                i += ft_arglen(argv[j] + i);
                count++;
            }
			if(count == 0) 
				return -1;
        }
        j++;
    }
    return (count);
}

char *ft_dup_arg(char *str, int len)
{
    char *new_arg;
    int i;

    new_arg = malloc(len + 1);
    if (!new_arg)
        return (NULL);
    i = 0;
    while (i < len)
    {
        new_arg[i] = str[i];
        i++;
    }
    new_arg[i] = '\0';
    return (new_arg);
}

static int ft_fillit_c(char **new, char *str, int index)
{
    size_t i;
    size_t len;

    i = 0;
    while (str[i])
    {
        while (str[i] == ' ')
            i++;
        if (str[i])
        {
            len = ft_arglen(str + i);
            new[index] = ft_dup_arg(str + i, len);
            if (!new[index])
                return (-1);
            i += len;
            index++;
        }
    }
    return (index);
}

char **ft_new_argv(int argc, char **argv)
{
    int i;
    int count;
    int index;
    char **new;

    count = ft_count_arg(argv, argc);
	if(count == -1)
		return (NULL);
    new = malloc(sizeof(char *) * (count + 1));
    if (!new)
        return (NULL);
    index = 0;
    i = 1;
    while (i < argc)
    {
        index = ft_fillit_c(new, argv[i], index);
        if (index == -1)
            return (ft_free(new, count),NULL);
        i++;
    }
    new[index] = NULL;
    return (new);
}

int main(int argc, char **argv)
{

	char	**res;
	int		i;

	res = ft_new_argv(argc, argv);
	i = 0;
	if(!res)
		printf("error");
	while (res && res[i])
		printf("%s\n", res[i++]);
	if (res)
		ft_free(res, i);
	return (0);
}
//handl empty str and ""