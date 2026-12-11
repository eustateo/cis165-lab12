# CIS-165 Lab 12: Array Extremes and Counting Values

Oscar Eustate De Jesus  
Course section: CIS-165-W099

## Initial plan

**`array_min_max.cpp`.** I will start by setting both the smallest and largest values to the first number in the array, then loop through the rest of the numbers and update them whenever I find a smaller or larger value.

**`count_less.cpp`.** I will start the counter at 0, then loop through the array and add 1 each time a number is strictly less than the user's target.

## Inputs and output

Both programs use `rand()` to generate integers from 1 to 100, inclusive. The first program generates five integers and displays the array, its smallest value, and its largest value. The second program generates ten integers, asks for an integer target, and displays the array, the target, and the number of elements below the target.

## How to compile and run

In OnlineGDB, open one file at a time, select **C++17**, and click **Run**. For `count_less.cpp`, enter one integer at the prompt.

From the terminal, run each pair of commands from the directory containing the source files.

```sh
g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
./array_min_max
```

```sh
g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less
./count_less
```

## Fixed tests

I ran the eight cases in OnlineGDB. The table shows the expected results alongside the output. A temporary test driver supplied the fixed arrays and targets while using the same minimum, maximum, and count loops as the final programs.

| Test | Starting array printed | Target | Expected result | Actual result | Comparison |
| --- | --- | --- | --- | --- | --- |
| A1 | `8 3 12 3 6` | — | Smallest 3, largest 12 | Smallest 3, largest 12 | Match |
| A2 | `-8 -3 -12 -3 -6` | — | Smallest −12, largest −3 | Smallest −12, largest −3 | Match |
| A3 | `5 5 5 5 5` | — | Smallest 5, largest 5 | Smallest 5, largest 5 | Match |
| A4 | `99 -4 0 17 99` | — | Smallest −4, largest 99 | Smallest −4, largest 99 | Match |
| B1 | `8 10 125 17 50 5 13 138 87 90` | 10 | 2 (`8` and `5`) | 2 | Match |
| B2 | `8 10 125 17 50 5 13 138 87 90` | 0 | 0 | 0 | Match |
| B3 | `8 10 125 17 50 5 13 138 87 90` | 200 | 10 | 10 | Match |
| B4 | `-3 -3 0 4 4 7 11 15 18 20` | 4 | 3 (`-3`, `-3`, and `0`) | 3 | Match |

A4 checks mixed signs and a maximum repeated at both ends. B4 checks that the two occurrences of `-3` both count and the two occurrences of `4` are excluded because they equal the target.

## Final random runs

For the final runs, I ran the two programs separately in OnlineGDB with C++17. Both final sources use `rand()` and a `for` loop to populate the arrays from 1 to 100. The temporary test driver and its fixed arrays and targets were removed from the runs.

| Program | Array printed | Target | Calculated result | Actual result | Comparison |
| --- | --- | --- | --- | --- | --- |
| `array_min_max.cpp` | `27 51 34 85 41` | — | Smallest 27, largest 85 | Smallest 27, largest 85 | Match |
| `count_less.cpp` | `27 8 12 8 66 44 13 98 34 41` | 50 | 8 values below 50 | 8 | Match |

For the first array, the trace starts with `27` for both results. The largest changes to `51`, then to `85`. The smallest stays `27`. With target `50`, the counted values are `27`, `8`, `12`, `8`, `44`, `13`, `34`, and `41`. The skipped values are `66` and `98`.

## Code explanation

1. **Starting the minimum and maximum.** I start both with the first value in the array. If `largest` started at `0` in A2, none of the negative numbers would be greater than `0`, so it would print `0` instead of `-3`. Zero is outside that array.
2. **Loop bounds.** C++ arrays start at index `0`, so the last index is `SIZE - 1`. The last valid index is `4` for the five-element array and `9` for the ten-element array. The loops stop when `index` reaches `SIZE`. The minimum and maximum comparison loop starts at index `1` because index `0` already provides the starting values.
3. **Counting below the target.** I set the counter to `0` before the loop. The comparison uses `<` because a value equal to the target is excluded. In B1, `8` and `5` count, and `10` is excluded.
4. **What the tests checked.** In B2 the count stayed at `0` because none of the values were below the target. B3 returned `10`, showing that every position was checked when every value qualified. A3 returned `5` for both extremes. B4 counted both occurrences of `-3` and excluded both `4`s because they equaled the target.
