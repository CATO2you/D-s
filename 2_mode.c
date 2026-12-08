
#include <stdio.h>
#include <stdlib.h>

typedef struct s_list
{
	
    int mode;  // adaptive = 0, simple = 1, medium = 2, complex = 3
    int error;
    int bench;
} flag_list;
size_t ft_strlen(const char *str)
{
    size_t len = 0;

    while (str[len])
        len++;
    return (len);
}

int ft_strncmp(char *s1, char *s2, size_t n)
{
    size_t i = 0;

    while (i < n && s1[i] && s1[i] == s2[i])
        i++;
    if (i == n)
        return (1);
    return (s1[i] == s2[i]);
}

int ft_isdigit(int c)
{
    return (c >= '0' && c <= '9');
}

int ft_mode(char **s, int limit, flag_list *mod)
{
    int i = 0;

    while (i < limit)
    {
		if (ft_strncmp(s[i], "--bench", 8))
        {
            if (mod->bench)
                mod->error = -1;
            mod->bench = 1;
			s[i] = "";
        }
        else if (ft_strncmp(s[i], "--simple", 9))
        {
            if (mod->mode != 0)
                mod->error = -1;
            mod->mode = 1;
			s[i] = "";
        }
        else if (ft_strncmp(s[i], "--medium", 9))
        {
            if (mod->mode != 0)
                mod->error = -1;
            mod->mode = 2;
			s[i] = "";
        }
        else if (ft_strncmp(s[i], "--complex", 10))
        {
            if (mod->mode != 0)
                mod->error = -1;
            mod->mode = 3;
			s[i] = "";
		}
        i++;
    }
    return (i);
}


int main(int argc, char **argv)
{
    flag_list mod = {0};
    char **res;
    int i;

    ft_mode(argv, argc, &mod);

    if (mod.error == -1)
    {
        printf("error: invalid argument\n");
        return (0);
    }
    printf("Mode: ");
    if (mod.mode == 0)
        printf("Adaptive\n");
    else if (mod.mode == 1)
        printf("Simple\n");
    else if (mod.mode == 2)
        printf("Medium\n");
    else if (mod.mode == 3)
        printf("Complex\n");
    printf("Benchmark: %s\n", mod.bench ? "ON" : "OFF");
    
	
	res = argv;
    if (!res)
        return (1);
    i = 0;
    while (res[i])
        printf("[%s]\n", res[i++]);
    return (0);
}
// handl duplicate flags 
// handl multiple flags
//  5asni ndirha handl flags mix whit arg




// --simple --simple t or f  ???
// --simple --medium t or f  ???