# push_swap

42 school `push_swap` project: sorts a list of unique integers in C using two stacks (`a` and `b`) and a restricted set of stack operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).

![42](https://img.shields.io/badge/42-School-000000?style=flat-square&logo=42&logoColor=white)
![C](https://img.shields.io/badge/C-A8B9CC?style=flat-square&logo=c&logoColor=black)
[![License](https://img.shields.io/badge/license-GPL--3.0-blue?style=flat-square)](https://github.com/jukefr/push_swap/blob/master/LICENSE)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Support-FF5E5B?style=flat-square&logo=ko-fi&logoColor=white)](https://ko-fi.com/cmoswipe)

## Approach

- Input validation (`checks.c`, `parser.c`) rejects non-integers, duplicates, and values outside 32-bit `int` range.
- Handles 2- and 3-element inputs directly (`sort_2.c`, `sort_3.c`).
- Uses a cost-based Turk sort (`sort_turkish.c`) for larger stacks, choosing the cheapest element to push on each step.

## Build and run

```bash
git clone https://github.com/jukefr/push_swap.git
cd push_swap
make
./push_swap 4 67 3 87 23
```

## License

GPL-3.0-or-later. See [LICENSE](./LICENSE).
