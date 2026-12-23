*This project has been created as part of the 42 curriculum by abourchi, mfares.*

# push_swap

## Description

`push_swap` is a C sorting program constrained to two stacks (`a` and `b`) and a restricted set of stack operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`). Given an unsorted list of unique integers on stack `a` (first argument at the top), the program computes and prints on `stdout` a minimal sequence of operations that sorts `a` in ascending order.

The binary embeds four distinct sorting strategies selectable at runtime:
- `--simple`: $O(n^2)$ selection sort adaptation
- `--medium`: $O(n\sqrt{n})$ sliding-window chunk sort
- `--complex`: $O(n \log n)$ LSD binary radix sort
- `--adaptive` (default): disorder-driven selection across the three regimes

An optional `--bench` flag prints the measured disorder, selected strategy and complexity class, total operation count, and per-operation breakdown to `stderr` without polluting `stdout`.

## Learners & Contributions

- **`abourchi`**: Doubly linked list stack design (`t_stack`, `t_element`), stack operations (`pa`/`pb`, `sa`/`sb`/`ss`, `ra`/`rb`/`rr`, `rra`/`rrb`/`rrr`), container memory model, medium chunk sorting, and operation utilities.
- **`mfares`**: `ft_printf` and `get_next_line` utilities, strict argument/flag parsing pipeline, simple selection sort, rank compression, complex radix sort, adaptive dispatcher, and `--bench` reporting.

## Instructions

### Compilation

```sh
make
```

Available Makefile rules:
- `all` / `push_swap`: compiles mandatory sources and `ft_printf` with `-Wall -Wextra -Werror` and links `push_swap`.
- `bonus` / `checker`: compiles bonus `_bonus` sources, `get_next_line`, and `ft_printf` and links `checker`.
- `clean`: removes all mandatory, bonus, and `ft_printf` object files.
- `fclean`: removes object files, `push_swap`, and `checker`.
- `re`: performs `fclean` followed by `all`.

### Execution

```sh
# Default adaptive strategy
./push_swap 2 1 3 6 5 8

# Explicit strategy selection
./push_swap --simple 5 4 3 2 1
./push_swap --medium "4 67 3 87 23"
./push_swap --complex $(shuf -i 0-9999 -n 100)

# Verify output with checker_linux while inspecting benchmark metrics on stderr
ARG="4 67 3 87 23"
./push_swap --adaptive --bench $ARG 2> bench.log | ./checker_linux $ARG
cat bench.log
```

## Algorithms, Thresholds & Complexity Analysis

### Disorder Metric

Before executing any move, `ft_disorder` inspects all $\binom{n}{2}$ pairs $(i, j)$ with $i < j$ in stack `a`:

$$\text{disorder} = \frac{\text{count}(a_i > a_j)}{\binom{n}{2}} \in [0, 1]$$

A sorted stack yields `0.00%`; a completely reversed stack yields `100.00%`.

### Strategy Selection & Complexity Bounds

All complexities below measure **Push_swap operations generated** (time) and heap memory used (space):

1. **Simple (`--simple`) — Selection Sort Adaptation**:
   - **Method**: Repeatedly locates the minimum element in `a`, rotates it to the top along the shorter direction (`ra` or `rra`, using `sa` when `min_pos == 1`), pushes it to `b`, terminates early if `a` becomes sorted, handles the remaining 3 elements with `sort_three`, and pushes everything back with `pa`.
   - **Bounds**: At most $O(n^2)$ operations (worst-case $\approx \frac{n^2}{4} + 2n$ moves) and $O(n)$ space for the doubly linked list.

2. **Medium (`--medium`) — Sliding-Window Chunk Sort**:
   - **Method**: Assigns each value its compressed rank in $[0, n-1]$. Using a chunk window of size $w = \lfloor \frac{3}{2}\sqrt{n} \rfloor$, elements with `rank <= i` are pushed to `b` and rotated (`pb`, `rb`), elements with `i < rank <= i + w` are pushed (`pb`), and others rotate `a` (`ra`), forming an hourglass distribution in `b`. Maximums are then pulled back from `b` via shortest rotation (`rb`/`rrb`) and `pa`. Inputs of size $\le 5$ use `sort_small`.
   - **Bounds**: Both the chunk-push phase and the pull-back phase perform $O(\sqrt{n})$ rotations per element on average and in the worst case, giving $O(n\sqrt{n})$ operations and $O(n)$ space.

3. **Complex (`--complex`) — LSD Binary Radix Sort**:
   - **Method**: Uses compressed ranks in $[0, n-1]$ requiring $\lceil \log_2 n \rceil$ bits. For each bit from LSB to MSB (stopping early if `a` becomes sorted), elements with bit `0` are pushed to `b` (`pb`) and bit `1` stay in `a` (`ra`), then all elements in `b` return to `a` (`pa`). Inputs of size $\le 5$ use `sort_small`.
   - **Bounds**: Each of the $\lceil \log_2 n \rceil$ passes executes $\le 2n$ operations, yielding $O(n \log n)$ operations and $O(n)$ space.

4. **Adaptive (`--adaptive`, default) — Threshold Rationale**:
   - **Low disorder (`disorder < 0.2`) -> Simple $O(n^2)$**: Nearly sorted inputs contain few inversions; early sorted detection and minimal rotations keep move counts very low without full-stack bit passes.
   - **Medium disorder (`0.2 <= disorder < 0.5`) -> Medium $O(n\sqrt{n})$**: Hourglass chunking outperforms binary radix in constant factor on partially shuffled inputs (~580 ops for $n=100$, ~5100 ops for $n=500$).
   - **High disorder (`disorder >= 0.5`) -> Complex $O(n \log n)$**: Guarantees strictly $O(n \log n)$ growth on heavily scrambled inputs (~1084 ops for $n=100$, 6784 ops for $n=500$).

## Resources & AI Usage

### References
- Donald E. Knuth, *The Art of Computer Programming, Vol. 3: Sorting and Searching*
- 42 School *The Norm v4.1* specification
- Radix sort & chunk-based two-stack sorting notes

### AI Usage
AI assistance was used to audit and harden the draft's `t_container` memory-management architecture (preventing leaks, NULL dereferences, and double frees), verify strict parsing edge cases, tune the medium chunk strategy against the benchmark targets, and build automated ASan/UBSan and `checker_linux` test harnesses.
