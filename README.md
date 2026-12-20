*This project has been created as part of the 42 curriculum by adelkahl, aymidris.*

# push_swap

## Description

`push_swap` sorts a stack of unique integers in ascending order using two stacks (`a` and `b`) and a restricted instruction set (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`), aiming to minimize the total number of emitted operations.

This implementation uses a **circular buffer array** (`t_stack`) for both stacks, computes an initial **disorder metric** before any moves, supports selectable algorithmic complexity tiers (`--simple`, `--medium`, `--complex`, `--adaptive`), provides diagnostic benchmarking via `--bench`, and includes a bonus `checker` binary (`make bonus`).

---

## Contributors & Division of Work

- **`aymidris` (Person A — Core Stack Engine, Operations & Simple Algorithm):**
  - Circular buffer stack representation (`t_stack`: `arr`, `cap`, `head`, `size`) and all 11 stack operations (`sa`..`rrr`) with counting/printing (`op_counts`, `total_ops`, `silent` mode).
  - `--simple` ($O(n^2)$) sorting strategy.
- **`adelkahl` (Person B — Parsing, Disorder, Medium, Complex, Adaptive, CLI/Benchmarking & Docs):**
  - Argument parsing and validation (`parse_args`: integer overflow, non-integers, duplicates, quoted arguments, `Error\n` on `stderr`, silent exit on no arguments).
  - Inversion-based disorder metric (`compute_disorder`) computed prior to any stack moves.
  - `--medium` ($O(n\sqrt{n})$) chunk-based sorting with coordinate compression, half-chunk `rb`/`rr` partitioning, and bounded lookahead extraction.
  - `--complex` ($O(n \log n)$) binary LSD Radix sort over rank-compressed values.
  - `--adaptive` (default) dispatcher across `disorder < 0.2`, `0.2 <= disorder < 0.5`, and `disorder >= 0.5`, including a low-disorder $O(n\log n)$ LIS + shortest-rotation insertion solver.
  - CLI flag handling (`--simple`, `--medium`, `--complex`, `--adaptive`, `--bench`) and `stderr` benchmark reporting (`print_bench`).
  - Build configuration (`Makefile`), project documentation (`README.md`), and bonus `checker` integration (`bonus/`).

---

## Data Structure: Circular Buffer Array

Both stacks `a` and `b` are backed by contiguous pre-allocated integer arrays (`cap = n`):

```c
typedef struct s_stack
{
    int *arr;
    int cap;
    int head;
    int size;
}   t_stack;
```

- Logical index `i` from the top (`0 <= i < size`) maps to `arr[(head + i) % cap]`.
- `ra` / `rb` increment `head = (head + 1) % cap` in $O(1)$ time without shifting elements.
- `rra` / `rrb` decrement `head = (head - 1 + cap) % cap` in $O(1)$ time.
- `pa` / `pb` pop from the source `head` and push to `(dest.head - 1 + dest.cap) % dest.cap` in $O(1)$ time.

---

## Algorithm & Complexity Analysis

### Disorder Metric

Before any stack operation is executed, `compute_disorder` computes the normalized inversion ratio:

$$\text{disorder} = \frac{|\{(i, j) : 0 \le i < j < n \land a[i] > a[j]\}|}{\binom{n}{2}} \in [0.0, 1.0]$$

- `0.00%`: already sorted in ascending order.
- `100.00%`: strictly reverse-sorted.

### Strategies

1. **Simple (`--simple`) — $O(n^2)$ operations:**
   - Selection/insertion-style stack sorting implemented by Person A.

2. **Medium (`--medium`) — $O(n\sqrt{n})$ operations:**
   - **Coordinate Compression:** Stack values are mapped to dense ranks `0 .. n - 1` via $O(n \log n)$ merge sort and binary search (`normalize_stacbenchbenchbenchk`).
   - **Phase 1 ($\sqrt{n}$ Chunk Push):** Ranks are partitioned into disjoint chunks of size $c = \lfloor\sqrt{2n}\rfloor$ (so $\approx \sqrt{n/2}$ chunks). Each chunk is swept from `a` to `b` in at most `a.size` forward rotations (`ra`), pushing lower-half elements to the bottom of `b` (`rb`, coalesced with `ra` into `rr` when possible) and upper-half elements to the top of `b`. Total Phase 1 operations are strictly bounded by $\approx \frac{1}{2}n\sqrt{n/2} + \frac{3}{2}n = O(n\sqrt{n})$.
   - **Phase 2 (Bounded Lookahead Extraction):** Because each chunk's upper and lower halves remain clustered at the top and bottom of `b` respectively, every target rank `n - 1 .. 0` lies within $O(\sqrt{n})$ steps of the top or bottom of `b`. A 1-step lookahead (`target - 1` encountered en route to `target`, followed by `sa`) further reduces rotations while preserving the $O(n\sqrt{n})$ worst-case bound.

3. **Complex (`--complex`) — $O(n \log n)$ operations:**
   - Binary LSD **Radix sort** over normalized ranks `0 .. n - 1` (`src/algorithms/sort_complex.c`), processing $\lceil \log_2 n \rceil$ bits with $n$ checks + at most $n$ `pa` operations per bit for strict $\Theta(n \log n)$ time and operation count (with `sort_small` for `n <= 5`).

4. **Adaptive (`--adaptive`, default):**
   - **`disorder == 0` / already sorted:** Exits immediately with `0` operations ($O(n)$ check).
   - **`disorder < 0.2` (Low Disorder — $O(n)$ practical behavior):**
     - Checks if `a` is circularly sorted (at most 1 descending wrap-around) and aligns the minimum to the top in $\le n/2$ rotations.
     - Otherwise computes the Longest Increasing Subsequence (LIS) in $O(n \log n)$ CPU time, keeps the LIS in `a`, pushes only non-LIS elements to `b` in one pass, and reinserts them into `a` via shortest-path (`ra`/`rra`) insertion. For huge inputs where `n - lis_len` exceeds $4\sqrt{n}$, falls back to `sort_medium` to guarantee sub-quadratic scaling.
   - **`0.2 <= disorder < 0.5` (Medium Disorder — $O(n\sqrt{n})$):**
     - Dispatches to `sort_medium`.
   - **`disorder >= 0.5` (High Disorder — $O(n \log n)$):**
     - Dispatches to `sort_complex` (Radix sort).

---

## Instructions

### Build

```bash
make        # builds ./push_swap
make bonus  # builds ./checker
make clean  # removes object files
make fclean # removes object files and binaries
make re     # rebuilds from scratch
```

> **Integration Note:** `Makefile` links Person B's sources in `src/` and `bonus/` with Person A's sources in `src/person_a/` against the shared contract in `include/push_swap.h`.

### Usage

```bash
# Default adaptive strategy
./push_swap 4 67 3 87 23

# Force a specific complexity strategy
./push_swap --simple 5 2 9 1 3
./push_swap --medium $(shuf -i 1-100 -n 100)
./push_swap --complex $(shuf -i 1-500 -n 500)
./push_swap --adaptive "42 -7 0 19 3"

# Benchmark mode (operations on stdout, metrics on stderr)
./push_swap --bench --medium 5 2 9 1 3

# Verify with bonus checker
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
```

Example `--bench` output on `stderr`:

```text
[bench] disorder:  50.00%
[bench] strategy:  Medium / O(n*sqrt(n))
[bench] total_ops: 8
[bench] sa:  0  sb:  0  ss:  0  pa:  2  pb:  2
[bench] ra:  2  rb:  0  rr:  0  rra:  2  rrb:  0  rrr:  0
```

---

## Resources

- 42 School `push_swap` subject specifications (stack model, instruction set, error handling, `checker` protocol).
- Patience Sorting / Longest Increasing Subsequence ($O(n \log n)$) and binary LSD Radix sort over rank-compressed values.
- Circular buffer ring-index arithmetic for $O(1)$ deque/stack primitives.

---

## AI Usage

- AI was used as a learning aid to explain binary LSD Radix sort (and how it compares to other sorting strategies in operation complexity and implementation trade-offs) as well as core concepts used in this project, including circular buffer array indexing, $\sqrt{n}$ chunk partitioning, inversion-based disorder measurement, and Longest Increasing Subsequence (LIS) heuristics for low-disorder inputs.
