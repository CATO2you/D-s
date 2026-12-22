*This project has been created as part of the 42 curriculum by adelkahl, aymidris.*

# push_swap

## Description

Push_swap is a C program that sorts unique integers using two stacks (A and B)
and a limited set of operations. The goal is to sort stack A with as few
operations as possible and leave stack B empty.

Both stacks are implemented using circular arrays, so each stack operation
takes O(1) time.

## Instructions

Compile the project:

```sh
make
make bonus
```

Run the program:

```sh
./push_swap 4 3 8 1 2
./push_swap --medium 8 3 6 2 1 7
./push_swap --complex --bench 8 3 6 2 1 7
```

Check the result:

```sh
./push_swap 4 3 8 1 2 | ./checker 4 3 8 1 2
```

The checker prints `OK` for sorted A and empty B, `KO` for other valid
results, and `Error` for invalid input or instructions.

The `--bench` flag displays the initial disorder, strategy, complexity and
operation counts on stderr.

## Algorithms

- **Simple — O(n²):** Finds the minimum in A, rotates it to the top using
  the shortest direction, and pushes it to B. Stops when A is sorted or has
  at most three elements, sorts the remaining elements if needed, and restores B.
  Repeated minimum extraction can require O(n²) rotations.
- **Medium — O(n√n):** Normalizes values to ranks, then pushes chunks of
  width floor(√n) to B using the nearest eligible element. Each chunk can be
  processed with O(n) rotations, and extracting maxima from each chunk in B
  takes O(√n) rotations per element. There are O(√n) chunks.
- **Complex — O(n log n):** Uses binary LSD radix sort on normalized ranks.
  For each bit, zero bits are pushed to B and one bits are rotated in A.
  Then B is pushed back to A. Each pass takes O(n) operations and there are
  O(log n) bits.
- **Adaptive:** Selects a strategy according to the initial disorder.

| Initial disorder | Strategy |
| --- | --- |
| Below 20% | Simple |
| 20% to below 50% | Medium |
| 50% or above | Complex |

Disorder is the number of inverted pairs divided by the total number of
pairs. Simple is used for low disorder, Medium for intermediate disorder and
Radix for high disorder because its operation count is predictable.

All modes use a dedicated sorting routine for inputs of up to five numbers.
Already sorted inputs produce no sorting operations.

The complexity classes above describe the number of push_swap operations.
Ranking, duplicate checking and disorder calculation may take O(n²) CPU time.
The two stack arrays use O(n) space, and ranking temporarily uses the empty
stack B's array without changing its size.

## Contributions

- **aymidris:** Stack implementation, operations, operation counters and
  Simple sorting.
- **adelkahl:** Parsing, disorder, Medium, Complex, Adaptive, benchmarking,
  Makefile, documentation and checker integration.

## Resources

- 42 push_swap subject.
- Introduction to Algorithms (Cormen, Leiserson, Rivest and Stein).
- Linux manual pages for read, write, malloc and free.

AI was used to explain algorithms and complexity, debug code, test the project
and improve this README.
