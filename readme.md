*This project has been created as part of the 42 curriculum by <lafonso->.*

## Description

### push_swap is an algorithmic sorting project from the 42 curriculum.

The goal is to sort a list of unique integers placed in stack A using a restricted set of stack operations and the lowest possible number of moves.
To achieve efficient sorting, this implementation uses the Turk algorithm, a cost-based strategy that determines the optimal sequence of rotations and pushes required to place each element in its correct position.

This repository also includes the bonus checker program, which reads instructions from standard input and verifies whether they correctly sort the stack.

### Key objectives of the project:

Work with algorithm complexity and optimization

Manipulate data structures (stacks) in C

Produce the shortest valid instruction sequence

Follow strict memory management and Norm rules

### Features

Sorting using the Turk algorithm

Optimized handling for:

Small stacks (2–5 numbers)

Medium stacks (100 numbers)

Large stacks (500 numbers)

### Full error management:

- Non-integer input

Integer overflow

- Duplicate numbers

- No memory leaks

- Bonus checker to validate instruction sequences

## Instructions
Compilation:
make:

This generates:

push_swap → main sorting program

make bonus:

This generates:

checker → bonus validation program

Other rules:

make clean
make fclean
make re

Usage
push_swap
./push_swap 2 1 3 6 5 8


Outputs the minimal sequence of operations needed to sort stack A.

checker (bonus)
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG


Output:

OK → instructions correctly sort the stack

KO → instructions fail to sort

Error → invalid input or instruction

Algorithm Choice
Turk Algorithm

This project uses the Turk sorting algorithm, commonly chosen in push_swap because it:

Advantages

Computes cost of moving each element

Minimizes total number of operations

Performs efficiently for 100 and 500 element benchmarks

Naturally fits stack rotation mechanics

Disadvantages

More complex to implement than chunk or radix methods

Requires careful position and cost calculation

Despite the complexity, it provides excellent optimization, making it ideal for achieving the highest evaluation scores.

Benchmarks

The implementation is designed to satisfy the official evaluation limits:

100 numbers → under 700 operations

500 numbers → under 5500 operations

These thresholds are required for maximum validation and bonus eligibility.

Project Structure
.
├── Makefile
├── includes/
├── src/
├── bonus/
└── libft/


src/ → push_swap logic and sorting

bonus/ → checker program

libft/ → personal C utility library

## Resources
Documentation

Stack data structure
https://en.wikipedia.org/wiki/Stack_(abstract_data_type)

Algorithm complexity
https://en.wikipedia.org/wiki/Analysis_of_algorithms

42 push_swap subject (official PDF)

AI Usage Disclosure

AI tools were used only for supportive tasks, such as:

Clarifying algorithm concepts

Reviewing documentation wording

Assisting in README structure

All code logic, algorithm implementation, debugging, and testing were fully understood and validated manually, in accordance with 42 academic integrity rules.

Author

Login: <lafonso->
School: 42 Rio
