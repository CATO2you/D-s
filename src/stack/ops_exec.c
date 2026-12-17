#include "stack.h"
#include "utils.h"

static void	apply_move(t_stack *a, t_stack *b, t_op op)
{
	if (op == OP_SA || op == OP_SS)
		op_s(a);
	if (op == OP_SB || op == OP_SS)
		op_s(b);
	if (op == OP_PA)
		op_p(a, b);
	if (op == OP_PB)
		op_p(b, a);
	if (op == OP_RA || op == OP_RR)
		op_r(a);
	if (op == OP_RB || op == OP_RR)
		op_r(b);
	if (op == OP_RRA || op == OP_RRR)
		op_rr(a);
	if (op == OP_RRB || op == OP_RRR)
		op_rr(b);
}
void	exec_op(t_stack *a, t_stack *b, t_op op, t_bench *bench)
{
	static const char	*names[OP_COUNT] = {"sa\n", "sb\n", "ss\n",
		"pa\n", "pb\n", "ra\n", "rb\n", "rr\n", "rra\n", "rrb\n",
		"rrr\n"};

	apply_move(a, b, op);
	if (!bench->silent)
		ft_putstr_fd(names[op], 1);
	bench->op_counts[op]++;
	bench->total_ops++;
}
