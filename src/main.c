/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adelkahl <adelkahl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:20:00 by adelkahl          #+#    #+#             */
/*   Updated: 2026/12/11 19:20:00 by adelkahl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	match_strat_flag(const char *arg, t_ps *ps, int *strat_set)
{
	t_strategy	s;

	if (ft_strcmp(arg, "--simple") == 0)
		s = STRAT_SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		s = STRAT_MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		s = STRAT_COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		s = STRAT_ADAPTIVE;
	else
		return (0);
	if (*strat_set && ps->strategy != s)
		return (-1);
	ps->strategy = s;
	*strat_set = 1;
	return (1);
}

static int	extract_flags(int argc, char **argv, t_ps *ps, char **num_argv)
{
	int	i;
	int	nargc;
	int	strat_set;
	int	res;

	nargc = 1;
	num_argv[0] = argv[0];
	strat_set = 0;
	i = 1;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], "--bench") == 0)
			ps->bench = 1;
		else
		{
			res = match_strat_flag(argv[i], ps, &strat_set);
			if (res < 0)
				return (-1);
			if (res == 0)
				num_argv[nargc++] = argv[i];
		}
		i++;
	}
	return (nargc);
}

static void	run_strategy(t_ps *ps)
{
	if (ps->strategy == STRAT_SIMPLE)
	{
		ps->strat_name = "Simple";
		ps->complexity = "O(n^2)";
		sort_simple(ps);
	}
	else if (ps->strategy == STRAT_MEDIUM)
	{
		ps->strat_name = "Medium";
		ps->complexity = "O(n*sqrt(n))";
		sort_medium(ps);
	}
	else if (ps->strategy == STRAT_COMPLEX)
	{
		ps->strat_name = "Complex";
		ps->complexity = "O(n log n)";
		sort_complex(ps);
	}
	else
		sort_adaptive(ps);
}

int	main(int argc, char **argv)
{
	t_ps	ps;
	char	**num_argv;
	int		nargc;

	if (argc <= 1)
		return (0);
	ps_ctx_reset(&ps, 0);
	num_argv = malloc(sizeof(char *) * argc);
	if (!num_argv)
		return (ft_putstr_fd("Error\n", 2), 1);
	nargc = extract_flags(argc, argv, &ps, num_argv);
	if (nargc < 0)
		return (free(num_argv), ft_putstr_fd("Error\n", 2), 1);
	if (nargc <= 1)
		return (free(num_argv), 0);
	if (!parse_args(nargc, num_argv, &ps))
		return (free(num_argv), ps_free(&ps), 1);
	free(num_argv);
	ps.disorder = compute_disorder(&ps.a);
	run_strategy(&ps);
	if (ps.bench)
		print_bench(&ps);
	ps_free(&ps);
	return (0);
}
