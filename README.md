*This project has been created as part of the 42 curriculum by mbendaou, imoufid.*

# Push_swap

## Description

**Push_swap** is a sorting project from the 42 curriculum. The goal is to sort a list of integers in ascending order using two stacks, called **Stack A** and **Stack B**, and a limited set of operations.

The challenge is not simply to sort the numbers, but to find an efficient algorithm that sorts them using the smallest possible number of operations.

At the beginning, all integers are stored in Stack A, while Stack B is empty. The program must generate a sequence of valid operations that sorts Stack A in ascending order, leaving Stack B empty.

The project also includes several sorting strategies, an adaptive mode, a benchmark system, and a bonus checker program.

## Instructions

### Compilation

Clone the repository:

```bash
git clone <repository-url>
cd push_swap
```

Compile the mandatory program:

```bash
make
```

Compile the bonus checker:

```bash
make bonus
```

Available Makefile commands:

| Command | Description |
|---|---|
| `make` | Compile push_swap |
| `make bonus` | Compile the checker |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and executables |
| `make re` | Recompile the project |

### Execution

Run the program with a list of integers:

```bash
./push_swap 5 2 8 1 3
```

You can also provide the numbers as a quoted string:

```bash
./push_swap "5 2 8 1 3"
```

### Sorting strategies

The program supports four modes:

```bash
./push_swap --simple 5 2 8 1 3
./push_swap --medium 5 2 8 1 3
./push_swap --complex 5 2 8 1 3
./push_swap --adaptive 5 2 8 1 3
```

- `--simple`: Uses the simple sorting algorithm.
- `--medium`: Uses the medium sorting algorithm.
- `--complex`: Uses the complex sorting algorithm.
- `--adaptive`: Automatically selects a strategy according to the disorder percentage of the input.

If no strategy is specified, the program uses the default adaptive mode.

### Benchmark mode

To display information about the selected strategy and its performance:

```bash
./push_swap --bench --simple 5 2 8 1 3
```

The benchmark provides information about the selected algorithm, the disorder percentage, and the number of operations performed.

### Bonus checker

The bonus program reads instructions from standard input and applies them to the two stacks.

Example:

```bash
./push_swap 5 2 8 1 3 | ./checker
```

The checker verifies the final state:

- `OK`: Stack A is sorted in ascending order and Stack B is empty.
- `KO`: The stacks are not in the expected sorted state.
- `Error`: Invalid input or an invalid instruction.

## Algorithms

The project implements three sorting strategies with different time complexities. Each strategy offers a different balance between simplicity, performance, and the number of operations.

### 1. Simple algorithm — O(n²)

The simple algorithm is based on selection sort.

It repeatedly searches for the smallest element in Stack A, moves it to Stack B, and continues until Stack A is empty. Then, the elements are pushed back to Stack A in the correct order.

**How it works:**

1. Search for the smallest value in Stack A.
2. Rotate Stack A until the smallest value reaches the top.
3. Push that value to Stack B.
4. Repeat until Stack A becomes empty.
5. Push all elements back from Stack B to Stack A.

**Why this algorithm?**

Selection sort is easy to understand and implement. It is suitable for small inputs, where simplicity is more important than optimizing the number of operations.

Its time complexity is O(n²), because finding the minimum element requires traversing the remaining elements at each iteration.

### 2. Medium algorithm — O(n√n)

The medium algorithm uses a chunk-based sorting approach.

Instead of searching for the smallest element in the entire stack every time, the input is divided into smaller groups called chunks.

**How it works:**

1. Assign an index to each element according to its sorted position.
2. Divide the indexed elements into chunks.
3. Push elements belonging to the current chunk from Stack A to Stack B.
4. Use stack rotations to organize the elements efficiently.
5. Retrieve the elements from Stack B in the correct order.

**Why this algorithm?**

Processing elements in chunks reduces unnecessary searches and rotations compared with the simple algorithm.

It provides a better balance between implementation complexity and performance for medium-sized inputs.

The target complexity of this strategy is O(n√n).

### 3. Complex algorithm — O(n log n)

The complex algorithm uses **Radix Sort**, specifically the Least Significant Digit (LSD) approach.

Before sorting, values are converted into indexes representing their positions in the sorted order. This process is known as coordinate compression.

Radix Sort then processes these indexes bit by bit, starting from the least significant bit.

**How it works:**

1. Assign a sorted index to every element.
2. Start with the least significant bit (bit 0).
3. Examine the current bit of each element:
   - If the bit is `0`, push the element from Stack A to Stack B.
   - If the bit is `1`, rotate Stack A.
4. Push all elements back from Stack B to Stack A.
5. Move to the next bit and repeat the process.
6. Continue until all required bits have been processed.

**Why this algorithm?**

Radix Sort does not rely on comparing every pair of elements. Instead, it sorts values according to their binary representation.

Coordinate compression allows the algorithm to work with indexes, making it suitable for negative numbers and large integer values.

For `n` elements, the number of required bits is proportional to log(n). Each pass processes all elements, resulting in a time complexity of O(n log n).

This makes Radix Sort a good choice for large inputs.

### 4. Adaptive algorithm

The adaptive mode uses the disorder percentage to decide which sorting strategy is more appropriate for the input.

The disorder percentage measures how far the input is from being sorted.

It is calculated by counting pairs of elements that are in the wrong relative order:

**Disorder percentage:**

```text
disorder = number of inverted pairs
total_pairs = n * (n - 1) / 2

disorder_percentage = (disorder / total_pairs) * 100
```

The adaptive algorithm uses this percentage to choose a sorting strategy according to the input's initial order.

This avoids using the same strategy for every input, regardless of its initial arrangement.

## Project Structure

The project is organized into source files covering:

- Stack creation and management.
- Stack operations.
- Input parsing and validation.
- Sorting algorithms.
- Disorder calculation.
- Benchmark information.
- Main program and algorithm selection.
- Bonus checker and instruction handling.
- Get Next Line implementation for reading instructions.

## Collaboration and Contributions

This project was developed collaboratively by **mbendaou** and **imoufid**.

### Imoufid

- Implemented the stack operations.
- Developed the input parsing and validation.
- Developed the simple sorting algorithm.
- Developed the medium sorting algorithm.

### mbendaou

- Developed the complex sorting algorithm using Radix Sort.
- Implemented the benchmark system.
- Developed the bonus checker.
- Developed additional utilities and supporting functions.

### Shared work

Some parts of the project were developed together, especially the header file, the Makefile, and certain utility functions.

We worked step by step on the same computer, discussing the implementation and understanding the logic behind each part.

At the end of the project, we reviewed the complete code together, went through the different functions, identified problems, and fixed bugs and errors.

## Resources

The following resources were useful for understanding the concepts and developing the project:

- [Radix Sort — GeeksforGeeks](https://www.geeksforgeeks.org/dsa/radix-sort/)
- [Selection Sort — GeeksforGeeks](https://www.geeksforgeeks.org/dsa/selection-sort/)

### Use of Artificial Intelligence (AI)

AI tools were used as learning and development support throughout the project.

They were mainly used for:

- Explaining data structures, linked lists, stack operations, and sorting algorithms.
- Understanding algorithmic complexity, including O(n²), O(n√n), and O(n log n).
- Understanding Radix Sort, binary representation, and coordinate compression.
- Discussing implementation approaches before writing the code.
- Reviewing specific code sections and helping identify possible bugs.
- Understanding compilation errors and debugging issues.
- Reviewing the README requirements and organizing the documentation.

AI was used as an educational and debugging assistant. The project implementation, coding decisions, testing, and final code review were carried out by the two project members.

## Authors

- **mbendaou** — 1337 student
- **imoufid** — 1337 student