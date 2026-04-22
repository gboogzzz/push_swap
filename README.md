*This project has been created as part of the 42 curriculum by gguia-ma.*

# push_swap

## Description

**push_swap** is a sorting algorithm project from the 42 curriculum. The goal is to sort a stack of integers using two stacks (`a` and `b`) and a limited set of operations, producing the **shortest possible sequence of instructions**.

Stack `a` starts with a random set of unique integers, and stack `b` starts empty. The program must output the instructions needed to sort all values in stack `a` in ascending order (smallest at the top).

### Available operations

| Instruction | Description |
|-------------|-------------|
| `sa` | Swap the first 2 elements of stack a |
| `sb` | Swap the first 2 elements of stack b |
| `ss` | `sa` and `sb` simultaneously |
| `pa` | Push the top element of stack b onto stack a |
| `pb` | Push the top element of stack a onto stack b |
| `ra` | Rotate stack a upward (first becomes last) |
| `rb` | Rotate stack b upward (first becomes last) |
| `rr` | `ra` and `rb` simultaneously |
| `rra` | Reverse rotate stack a (last becomes first) |
| `rrb` | Reverse rotate stack b (last becomes first) |
| `rrr` | `rra` and `rrb` simultaneously |

### Algorithm overview

- **2–5 elements**: Hardcoded optimal sort routines (`sort_2`, `sort_3`, `sort_4`, `sort_5`) with minimal operations.
- **6+ elements**: **Radix sort** using normalized indices (each value is mapped to a rank 0..n-1), then sorted bit by bit using push/rotate operations.

### Performance benchmarks

| Input size | Target (100% score) | Minimum (80% score) |
|------------|---------------------|----------------------|
| 100 numbers | < 700 operations | < 1100 operations |
| 500 numbers | ≤ 5500 operations | < 8500 operations |

---

## Instructions

### Compilation

```bash
make
```

This produces the `push_swap` executable. Other Makefile rules:

```bash
make clean    # Remove object files
make fclean   # Remove object files and binary
make re       # Full recompile
```

### Usage

```bash
./push_swap <list of integers>
```

The first argument is the top of the stack. Examples:

```bash
./push_swap 2 1 3 6 5 8
# Output:
# sa
# pb
# pb
# pb
# sa
# pa
# pa
# pa

./push_swap 0 one 2 3
# Output: Error

./push_swap
# No output, returns to prompt
```

### Error handling

The program prints `Error` to stderr and exits in the following cases:
- Non-integer arguments
- Values exceeding `INT_MAX` or below `INT_MIN`
- Duplicate values
- Empty string arguments

### Testing with checker

You can verify correctness using the official `checker_OS` binary (available on the 42 intranet):

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_OS $ARG
# OK

ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l
# (number of operations)
```

To generate random test input and count operations:

```bash
ARG=$(python3 -c "import random; nums = random.sample(range(-500, 501), 100); print(' '.join(map(str, nums)))"); \
./push_swap $ARG | wc -l
```

---

## Resources

### Documentation & references

- [Push_swap — A Guide on Sort Algorithms (Medium)](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a)
- [Radix Sort — Wikipedia](https://en.wikipedia.org/wiki/Radix_sort)
- [Sorting algorithm complexity — Big-O Cheatsheet](https://www.bigocheatsheet.com/)
- [42 Docs — push_swap subject](https://cdn.intra.42.fr/pdf/pdf/140235/en.subject.pdf)
- [Bit manipulation in C — GeeksForGeeks](https://www.geeksforgeeks.org/bitwise-operators-in-c-cpp/)

### AI usage

AI was used only to help identify edge cases during development (e.g., overflow handling and input parsing corner cases). All suggestions were reviewed and tested before use.