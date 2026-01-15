# Push_swap

*This project has been created as part of the 42 curriculum by mdaakour, dfarhat.*

## Description

Push_swap is an algorithm project that challenges students to sort data on a stack with a limited set of instructions, using the lowest possible number of actions. The project requires implementing multiple sorting strategies with different time complexities and selecting the most appropriate solution for optimized data sorting.

The program takes a list of integers as input and outputs a sequence of operations that sorts them in ascending order using only two stacks (a and b) and a specific set of allowed operations.

### Project Goals

- Understand and implement various sorting algorithms
- Analyze algorithmic complexity (time and space)
- Optimize for the minimum number of operations
- Learn to adapt strategies based on input characteristics

## Instructions

### Compilation

```bash
make
```

This will compile the project and create the `push_swap` executable.

### Cleaning

```bash
make clean   # Remove object files
make fclean  # Remove object files and executable
make re      # Recompile from scratch
```

### Execution

Basic usage:
```bash
./push_swap [--strategy] numbers...
```

**Strategy flags:**
- `--simple` - Force O(n²) algorithm
- `--medium` - Force O(n√n) algorithm
- `--complex` - Force O(n log n) algorithm
- `--adaptive` - Use adaptive algorithm (default)
- `--bench` - Display performance metrics

**Examples:**

```bash
# Basic sorting (uses adaptive strategy by default)
./push_swap 3 2 1 5 4

# Force a specific strategy
./push_swap --simple 5 4 3 2 1
./push_swap --complex 5 4 3 2 1

# With benchmark mode
./push_swap --bench 3 2 1 5 4

# Count operations
./push_swap 5 4 3 2 1 | wc -l

# Test with random numbers
./push_swap $(shuf -i 0-999 -n 100)

# Use with checker (if available)
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG
```

## Algorithm Strategies

This implementation includes four distinct sorting strategies as required by the project:

### 1. Simple Algorithm - O(n²)
**File:** `sort_simple.c`

Based on selection sort principles, this algorithm repeatedly finds the minimum element and moves it to stack B, then sorts the remaining elements and pushes everything back.

**When to use:** Small datasets (< 10 elements) or when simplicity is preferred over efficiency.

### 2. Medium Algorithm - O(n√n)
**File:** `sort_medium.c`

A chunk-based sorting approach that divides elements into √n chunks based on their sorted index. Elements are pushed to stack B in chunks, then retrieved in sorted order.

**When to use:** Medium-sized datasets (10-100 elements) where a balance between complexity and performance is needed.

### 3. Complex Algorithm - O(n log n)
**File:** `sort_complex.c`

Implements a radix sort (Least Significant Digit) that sorts elements bit by bit from the least significant to the most significant. This is highly efficient for the push_swap operations model.

**When to use:** Large datasets (> 100 elements) or when optimal performance is critical.

**Why Radix Sort?**
- Naturally fits the push_swap operations model
- Predictable operation count
- Excellent performance for integer sorting
- Achieves O(n log n) complexity in the push_swap operation model

### 4. Adaptive Algorithm - O(n) to O(n log n)
**File:** `sort_adaptive.c`

Intelligently selects the appropriate sorting method based on the disorder metric:
- **disorder < 0.2:** Uses an optimized O(n) approach for nearly sorted data
- **0.2 ≤ disorder < 0.5:** Uses the medium O(n√n) strategy
- **disorder ≥ 0.5:** Uses the complex O(n log n) radix sort

**When to use:** Unknown input patterns or when you want the program to automatically select the best strategy.

## Disorder Metric

The disorder metric measures how far the input is from being sorted, ranging from 0 (sorted) to 1 (reverse sorted). It's calculated by counting inversions:

```
disorder = (number of inversions) / (total pairs)
```

An inversion occurs when a larger number appears before a smaller one in the stack.

## Performance Benchmarks

The project requires achieving specific performance targets:

**For 100 random numbers:**
- Pass: < 2000 operations
- Good: < 1500 operations
- Excellent: < 700 operations

**For 500 random numbers:**
- Pass: < 12000 operations
- Good: < 8000 operations
- Excellent: < 5500 operations

Our implementation using radix sort typically achieves:
- ~600-700 operations for 100 numbers
- ~5000-5500 operations for 500 numbers

## Available Operations

The program can only use these operations to sort the stacks:

| Operation | Description |
|-----------|-------------|
| `sa` | Swap the first two elements of stack a |
| `sb` | Swap the first two elements of stack b |
| `ss` | `sa` and `sb` at the same time |
| `pa` | Push the first element of b to a |
| `pb` | Push the first element of a to b |
| `ra` | Rotate stack a (first becomes last) |
| `rb` | Rotate stack b (first becomes last) |
| `rr` | `ra` and `rb` at the same time |
| `rra` | Reverse rotate a (last becomes first) |
| `rrb` | Reverse rotate b (last becomes first) |
| `rrr` | `rra` and `rrb` at the same time |

## Project Structure

```
push_swap/
├── Makefile              # Compilation rules
├── push_swap.h           # Header file with all prototypes
├── main.c                # Program entry point
├── stack.c               # Stack data structure operations
├── operations.c          # Push/swap operations
├── operations2.c         # Rotate operations
├── parsing.c             # Argument parsing and validation
├── indexing.c            # Index assignment for elements
├── disorder.c            # Disorder metric calculation
├── sort_simple.c         # O(n²) sorting algorithm
├── sort_medium.c         # O(n√n) sorting algorithm
├── sort_complex.c        # O(n log n) radix sort
├── sort_adaptive.c       # Adaptive strategy selector
├── utils.c               # Utility functions
├── benchmark.c           # Benchmark output formatting
└── README.md             # This file
```

## Technical Choices

### Data Structures
- **Doubly linked list** for stacks to enable efficient operations in both directions
- **Index assignment** to normalize values and enable radix sort

### Algorithm Selection Rationale

1. **Radix Sort for Complex Strategy:** Chosen for its predictable performance and natural fit with push_swap operations. Unlike comparison-based sorts, radix sort examines bits systematically, making it ideal for the constraints.

2. **Chunk-based for Medium Strategy:** Provides a good balance between implementation complexity and performance. The √n chunk size ensures O(n√n) complexity.

3. **Selection Sort variant for Simple:** Easy to understand and implement, perfect for small datasets where operation count doesn't matter as much.

4. **Adaptive Strategy:** Maximizes efficiency by detecting nearly-sorted inputs and handling them with minimal operations, while falling back to more complex algorithms for truly random data.

### Memory Management
- All heap-allocated memory is properly freed
- No memory leaks (verified with valgrind)
- Efficient memory usage with minimal allocations

## Error Handling

The program handles various error cases:
- Non-integer arguments
- Integers outside the valid range (INT_MIN to INT_MAX)
- Duplicate values
- Invalid strategy flags

All errors output `Error\n` to stderr and exit with status 1.

## Contributors

- mdaakour - Algorithm implementation, testing, documentation
- dfarhat - Algorithm implementation, Code review, optimization, debugging

## License

This project is part of the 42 School curriculum and follows the school's academic policies.
