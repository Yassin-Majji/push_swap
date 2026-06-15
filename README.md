*This project has been created as part of the 42 curriculum by ymajji.*

# Description
This project is part of the 42 curriculum and focuses on designing an efficient sorting algorithm under strict constraints.
The goal of push_swap is to sort a list of integers in ascending order using only two stacks (stack a and stack b) and a limited set of predefined operations, while minimizing the total number of moves.

Push_swap is a project that challenges you to design an efficient algorithm to sort a list of integers using only two stacks: stack a and stack b. The goal is to sort the integers in ascending order while using the minimum number of allowed operations, making both correctness and efficiency essential.

The program works as follows:

Input Validation:

The program receives a list of integers as command-line arguments.

It checks that each value is a valid integer.

It ensures there are no duplicate values.

It verifies that all integers are within the limits of a standard 32-bit integer.

If any validation fails, the program stops immediately and prints "Error" to standard error.

Stack Initialization:

After validation, all integers are stored in stack a.

Stack b starts empty.

The first argument represents the top of stack a, so the order matters.

Allowed Operations:
The program can only use a specific set of operations to manipulate the stacks:

Swap operations: sa, sb, ss — swap the top elements of one or both stacks.

Push operations: pa, pb — move the top element from one stack to the other.

Rotate operations: ra, rb, rr — shift all elements up, moving the first element to the last position.

Reverse rotate operations: rra, rrb, rrr — shift all elements down, moving the last element to the first position.

Sorting Strategy:

To simplify comparisons and optimize performance, the program uses indexing, replacing each integer with its relative rank in the sorted order.

It calculates the cost of each possible move to determine the most efficient sequence of operations.

Elements are moved between stacks, rotated, and reinserted in the correct order, always choosing the sequence that minimizes the total number of operations.

Output:

The program prints the sequence of operations needed to sort stack a.

Each instruction is separated by a newline.

When the sorting is complete, stack a is fully sorted in ascending order, and stack b is empty.

This project emphasizes algorithmic thinking, understanding of data structures, and optimization skills, as the efficiency of your solution will be tested against benchmarks for different list sizes.

## Instructions

1. Clone this repository:
```bash
 git clone git@vogsphere-v2.1337.ma:vogsphere/intra-uuid-d18c1d7a-3b6b-49b5-be55-df47ada3e6de-7238153-ymajji <folder_name>

```
2. Go to the project folder:

```bash
cd <project_folder>
```
3. Compile the program:

```bash
make
```
4. Run the program with numbers as arguments:
```bash
./push_swap [numbers]
```
Example:

```bash
./push_swap 3 2 5 1 4
pb
pb
rb
ra
ra
pa
pa
rra
```

# Resources
- [Article](https://pure-forest.medium.com/push-swap-turk-algorithm-explained-in-6-steps-4c6650a458c0)
- [ YouTube channel explaining stacks and algorithms](https://www.youtube.com/watch?v=wRvipSG4Mmk&t=512s)
- General tutorials about stacks and sorting algorithms
- Peer learning and collaborative discussions supported understanding of key concepts.

> **AI Usage:**  
> AI was used to help understand complex concepts and the sorting algorithm used in this project.
> It was also used to clarify some ideas during the learning process.