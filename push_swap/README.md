*This project has been created as part of the 42 curriculum by <login1>, <login2>.*

## Description

push_swap sorts a list of integers using two stacks (a and b) and 11 operations
(sa sb ss pa pb ra rb rr rra rrb rrr). The program prints the operations it
used, one per line, trying to keep the count low.

Four strategies live in the binary:

| flag         | strategy        | class        |
|--------------|-----------------|--------------|
| `--simple`   | selection sort  | O(n^2)       |
| `--medium`   | chunk sort      | O(n sqrt n)  |
| `--complex`  | binary radix    | O(n log n)   |
| `--adaptive` | picks by disorder (default) | see below |

`--bench` prints disorder, strategy, total ops and per-op counts on stderr.

## Instructions

```
make
./push_swap 3 2 1
./push_swap "3 2 1" --bench
./push_swap --medium $(shuf -i 0-9999 -n 500) | wc -l
```

## Algorithms

Before sorting, every value is replaced by its rank (0..n-1) in `index`.
All strategies work on indexes, which makes them much simpler.

**Disorder**: share of pairs (i < j) with a[i] > a[j], computed once before any
move. 0 = sorted, 1 = reversed.

**Simple (selection)**: push the smallest value to b, repeat, then push
everything back. Each push costs at most n/2 rotations (shortest direction), so
O(n^2). Stops early when the rest of a is already sorted.

**Medium (chunks)**: push values to b in windows of about 1.5*sqrt(n) indexes
(small ones go to the bottom of b with rb), then pull the max back each time,
rotating b the shortest way. About sqrt(n) windows, each element costs O(sqrt n)
rotations: O(n sqrt n).

**Complex (radix)**: for each bit of the index, send 0-bits to b and rotate
1-bits, then push all back. log n passes of O(n) ops: O(n log n).

**Adaptive**: disorder < 0.2 -> simple, < 0.5 -> medium, otherwise complex.
Rationale: nearly sorted input benefits from the early stop of selection
sort, mid disorder from chunking, and random input (disorder ~0.5) goes to
the strategy with the best worst case. <WRITE YOUR OWN JUSTIFICATION OF THE
THRESHOLDS AND THE SPACE ARGUMENT: only O(n) nodes are ever allocated.>

## Contributions

<login1>: ...
<login2>: ...

## Resources

- <articles / tutorials you actually read>
- AI usage: <what you used it for and which parts>
