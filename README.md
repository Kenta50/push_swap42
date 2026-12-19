*This project has been created as part of the 42 curriculum by franpena. & kserpas*
# push_swap

*Because swap_push isn't as natural.*

## Description

**push_swap** is a project in the 42 curriculum whose goal is to sort a set of unique integers in ascending order using only two stacks (`stack a` and `stack b`) and a predefined set of instructions. The program outputs the shortest possible sequence of operations to standard output (`stdout`) that sorts the input integers.

When executed, the input integers are loaded into `stack a` while `stack b` starts empty. The objective is to leave `stack a` sorted with the smallest integer at the top and `stack b` empty, minimizing the total number of moves.

### Instruction Set

If an instruction cannot be executed (for example, calling `swap` with fewer than two elements), the part that cannot be performed is skipped.

| Code | Instruction | Action |
| :--- | :--- | :--- |
| `sa` | swap a | Swaps the 2 top elements of stack a |
| `sb` | swap b | Swaps the 2 top elements of stack b |
| `ss` | swap a + swap b | Executes `sa` and `sb` simultaneously |
| `pa` | push a | Moves the top element of stack b to the top of stack a |
| `pb` | push b | Moves the top element of stack a to the top of stack b |
| `ra` | rotate a | Shifts all elements of stack a up by 1 (first becomes last) |
| `rb` | rotate b | Shifts all elements of stack b up by 1 (first becomes last) |
| `rr` | rotate a + rotate b | Executes `ra` and `rb` simultaneously |
| `rra` | reverse rotate a | Shifts all elements of stack a down by 1 (last becomes first) |
| `rrb` | reverse rotate b | Shifts all elements of stack b down by 1 (last becomes first) |
| `rrr` | reverse rotate a + reverse rotate b | Executes `rra` and `rrb` simultaneously |

## Instructions

### Compilation

To compile the project, run `make` at the root of the repository:

```bash
make
Additional Makefile rules:make clean: removes object files (.o).make fclean: removes object files and the push_swap executable.make re: recompiles the project from scratch.ExecutionRun the program by passing the integers to sort as arguments:Bash./push_swap 1 2 3 4
./push_swap 4 67 3 87 23

./push_swap "3 2 5 1 4"

Unless a specific strategy flag is provided (--simple, --medium, or --complex), the program selects the strategy automatically based on the input's disorder level:Bash./push_swap --simple 4 67 3 87 23

./push_swap --medium 4 67 3 87 23

./push_swap --complex 4 67 3 87 23

./push_swap --adaptive 4 67 3 87 23

Error Handling
The program prints Error\n to standard error (stderr) if:

Any argument is not a valid integer.

Any value is outside the int range.

There are duplicate integers.

If no arguments are provided, the program outputs nothing and exits cleanly.

Algorithm & Justification Strategy 
Selection by Disorder LevelBefore executing any sorting operations, the program analyzes the disorder level of the input (from 0 to 1, calculated from the ratio of inverted pairs to total possible pairs). Unless explicitly overridden by a flag, it adapts its strategy between simple, medium, and complex approaches depending on how disordered the data is:
--simple: Basic strategy suited for nearly sorted or small inputs ($O(n^2)$).

--medium: Intermediate strategy for moderately disordered inputs ($O(n\sqrt{n})$).

--complex: Advanced strategy for heavily disordered inputs ($O(n \log n)$).

--adaptive (default): Automatically selects the most appropriate strategy according to the calculated disorder index.

Default Sorting Algorithm: Turk Sort
The default sorting algorithm used to analyze and sort the stacks is Turk Sort. It works in four main phases:

Push to stack b: Elements are pushed from stack a to stack b (pb) until only 3 elements remain in stack a.

Sort the 3 elements: The 3 remaining elements in stack a are sorted directly using the minimal number of operations.

Compare and integrate back into stack a: For each element remaining in stack b, the algorithm determines its correct target position in stack a and compares the rotation cost required to bring both the element and its target position to the top. It repeatedly selects the cheapest move—taking advantage of combined rotations (rr and rrr) whenever both stacks rotate in the same direction—and pushes the element back into stack a (pa).

Final alignment: Once stack b is empty, stack a is rotated (ra or rra, whichever is shorter) so that the smallest element sits at the top.

Why Turk Sort:

Instead of blindly partitioning or sorting bit by bit, it evaluates the exact move cost at each step, dramatically reducing unnecessary rotations.

Exploiting simultaneous rotations (rr / rrr) keeps the total operation count low under the strict instruction set of push_swap, while remaining straightforward to reason about and maintain.

Resources
References
Manual Pages (man): Primary technical reference for allowed C functions (malloc, free, write).

Sorting Algorithms & Big-O Complexity: Articles and guides covering stacks, linked lists, time/operation complexity, and cost-based insertion strategies.

42 Peer Evaluations: Discussions and reviews with fellow students to identify edge cases and optimize move counts.

push_swap Visualizer: Used to visually debug and verify the generated instruction sequences.

AI Usage
AI was used as a support tool during the project for:

Conceptual guidance: Reviewing how stack operations, data structures, disorder indexing, and sorting algorithms work.

Debugging & edge cases: Discussing edge cases (empty inputs, duplicates, integer overflows) before and during implementation.

Documentation: Structuring and drafting this README.md file to meet the 42 curriculum requirements.
