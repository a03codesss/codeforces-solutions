# Notes

## 4A Watermelon
- w = 2 gives NO, because 1 + 1 is odd parts. Always test the smallest input.
- `%` gives the remainder, so `w % 2 == 0` means even.
- Codeforces output must be exact: no extra prompt text.

## 71A Way Too Long Words
- Use `char` for single letters, not `int` (an int prints the number code).
- `s.length()`, `s[0]` is first, `s[len-1]` is last.
- `cin >> s` stops at a space; `getline` reads the whole line.

## 231A Team
- "Sum >= 2" is simpler than listing 3, 5, 6, 7.
- Ternary: `cond ? x : y` is a one-line if/else.
- A yes/no function can return a `bool` directly.

## 282A Bit++
- Don't match the whole string; check only the sign at `s[1]`.
- `'+'` is a char, `"+"` is a string. Match the type.
- String comparison is case-sensitive (`X` is not `x`).

## 158A Next Round
- Arrays are 0-indexed, so the k-th element is `a[k-1]`.
- Non-increasing allows ties; strictly decreasing does not.
- Score 0 never advances. Test the all-zero case.
- Always write `int count = 0;`.

## 50A Domino Piling 
-Worked out small cases by hand and spotted the pattern: floor(M*N/2)
-Each domino covers 2 squares, the board has M * N squares. If the count is odd, one square is left over.
- Integer division in C++ already drops the decimal: `m * n / 2` is enough.
- `floor` only does something on a decimal: use `m * n / 2.0`, then `floor`.
- `floor` is in `<cmath>` and returns a `double`, so cast back with `(int)` before printing.
- Typecast `(int)x` converts to int and drops the decimal part (no rounding): `(int)3.99` is 3.
- `7 / 2` is 3 and `7 / 2.0` is 3.5. If either side is a decimal, the division is a decimal division.
- Prefer the simplest correct solution: integers only when the problem allows it.

## 112A Petya and Strings: Solution without STL algorithms, and complexity
- Both strings have the same length (guaranteed), so one `n` works for both.
- `return 0` inside the loop ends the program as soon as the answer is known.
- Reaching the line after the loop means every position matched, so the answer is 0.
- `string` itself is still part of the standard library. "No STL" here means no `transform`, no `tolower` and no string `<`.

**Complexity (n = length of each string)**
- Lowercasing: one pass over each string, about 2n steps, so O(n).
- Comparing: at most one pass, up to n steps, so O(n).
- Total time: O(n), the same for both versions.
- Extra space: O(1), since both strings are changed in place.
- The `transform` version is also O(n): it is the same loop written inside the library.
- `a < b` on strings is O(n) in the worst case, because it walks through positions until the first difference.

**How the STL affects complexity**
- It doesn't change the big-O. It changes how much code I write and how easy it is to read.
- Here n <= 100, so any approach runs instantly.
- Passing strings by value to a function (`int f(string s1, string s2)`) copies them, which costs O(n) extra time and space. Using `const string& s1` avoids the copy.
- Library functions are well tested and often slightly faster by a constant factor, but the growth rate is the same.

**Which to use**
- Learning: write the plain loop first, so I know what `tolower`, `transform` and `<` do underneath.
- Contests: the STL version, because it is shorter and has fewer chances for typos.

**Plain loop solution (no `transform`)**

```cpp
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string s1, s2;
    cin >> s1 >> s2;

    // Transforming into lowercase for comparison
    for (int i = 0; i < s1.length(); ++i)
    {
        s1[i] = tolower(s1[i]);
        s2[i] = tolower(s2[i]);
    }

    if (s1 < s2) cout << -1 << "\n";
    else if (s1 == s2) cout << 0 << "\n";
    else cout << 1 << "\n";
    return 0;
}
```


## 1A Theatre Square (rating 1000, math)

**Problem idea**
- Cover an n x m rectangle with a x a square tiles. Tiles can't be cut, and they may stick out past the edges.
- Tiles along side n = ceil(n / a), along side m = ceil(m / a). Answer = product of the two.
- Each side is rounded up separately. Writing ceil(n*m / (a*a)) is wrong, because tiles don't share leftovers across rows.

**Integer division gives the floor**
- In C++, int / int drops the decimal part, so it rounds down: 7 / 2 = 3, not 3.5.
- For tiles I need the ceiling (round up), since a leftover strip still needs a whole tile.

**How to get the ceiling with integers**
- Formula: ceil(x / a) = (x + a - 1) / a
- Dividing by a, the remainder can be 0, 1, ..., a - 1. So the largest possible remainder is a - 1.
- Adding a - 1 before dividing:
  - if there is any leftover (remainder 1 to a - 1), the sum reaches or passes the next multiple of a, so the result rounds up;
  - if there is no leftover (remainder 0), the sum stays below the next multiple, so the result doesn't change.
- Adding a full a (instead of a - 1) would be wrong: an exact fit would round up by one.
- Example (a = 4): (8 + 3) / 4 = 2, (9 + 3) / 4 = 3, (11 + 3) / 4 = 3, (12 + 3) / 4 = 3.
- Plain-steps version: tiles = x / a; if (x % a != 0) tiles++;

**Why ceil(m / a) fails with integers**
- m / a is integer division, so the decimal is already gone before ceil sees it.
- Using ceil((double)m / a) is also unsafe here: a double keeps only about 15 to 16 exact digits, and the answer can reach 10^18.
- cout may also print a large double in scientific notation (like 1e+18), which Codeforces rejects.

**Why long long**
- Constraints: 1 <= n, m, a <= 10^9.
- int holds up to about 2.1 x 10^9, and the largest answer is about (10^9) x (10^9) = 10^18.
- long long holds up to about 9.2 x 10^18, so the answer fits.
- Use long long for n, m, a and the tile counts, not just the final result. If tilesAlongN and tilesAlongM were int, the multiplication would overflow before it is stored.
- Rule: when two values up to 10^9 are multiplied, use long long.

**Complexity**
- Time O(1), space O(1): only a few arithmetic operations.

**Edge cases tested**
- a = 1: answer is n * m (6 6 1 gives 36).
- a bigger than both sides: answer is 1 (3 3 10 gives 1).
- Exact fit: no extra tile (8 8 4 gives 4).
- Maximum input: 1000000000 1000000000 1 gives 1000000000000000000.

**Mistakes I made**
- Wrote <maths> instead of <cmath>.
- Used ceil(m / a), which rounds nothing because the division was already integer division.

**Other learnings**
- Test the smallest and largest inputs, since overflow only shows up at the maximum.
- Sample 1: 6 6 4 gives 4.

## 263A: Beautiful Matrix ( cstdlib, cmath and abs)
- `<cstdlib>`: general utilities. Gives `abs` for integers.
- `<cmath>`: math functions: `abs` (also for decimals), `floor`, `ceil`, `sqrt`, `pow`.
- `abs(x)` removes the sign: `abs(-5)` is 5.
- Both headers are C++ standard library, not the STL.
- Not `<maths>`: the header is spelt `<cmath>`.

## 546A: Soldier And Banana
- unsigned range of int in C++ is 2B(16bits) : 0 to 65535
- so it is consistent to use long long throughout when there are multiple products with multiple data types 

## 266A Stones on the Table (rating 800, strings, implementation)
- Answer = number of positions where `s[i] == s[i + 1]`. A run of k equal stones needs k - 1 removals. Loop to `i + 1 < (int)s.size()` so `s[i + 1]` stays inside the string, and no special case is needed for n = 1.
- `cin >> n >> s;` reads `n`, then `s`. `>>` skips spaces and newlines, reads until whitespace, and the variable's type decides what is read. So input on separate lines works.
- `getline(cin, s)` reads a whole line, spaces included. After `cin >> n`, a leftover newline remains, so put `cin.ignore();` before `getline`. Use `cin >>` for single words and numbers, `getline` only when a line has spaces.
- STL version: `s.erase(unique(s.begin(), s.end()), s.end());` squeezes equal neighbours, so answer = old length - new length. `unique` compares only neighbours and doesn't shrink the string by itself. `auto` lets the compiler deduce the iterator type.
- Both versions are O(n) time and O(1) space, which is optimal. Initialise `int count = 0;`, and remember `ios::sync_with_stdio(false); cin.tie(nullptr);` speeds up input and output (spelt `stdio`, not `studio`).

## 118A String Tasks (rating 800, strings, implementation, STL)
- `remove_if` shuffles the letters I keep to the front and returns where they stop. It does not shorten the string.
- `erase(marker, s.end())` throws away everything from the marker to the end.
- Together: shuffle the keepers left, then cut off the extra end.

## 69A Young Physicist (rating 1000, math, implementation)
- Equilibrium needs the x, y and z sums to each be 0. A combined total of 0 can hide forces that don't cancel (`1 0 0` and `0 -1 0`), so keep `sumX`, `sumY`, `sumZ`.
- No arrays needed: read each force into plain `x, y, z`, add them to the sums, and reuse the variables. Declare sums as `int sumX = 0, ...`, because an uninitialised variable holds garbage.
- Signed `int` range: about -2.1 x 10^9 to 2.1 x 10^9 (-2^31 to 2^31 - 1). Here each part is -100 to 100 and n is at most 100, so a sum stays within ±10,000, and `int` is safe. Use `long long` if sums can pass 2 x 10^9.
- `cin >> x` reads negative numbers correctly, and `+=` of a negative number subtracts.
- Operator precedence: `<<` binds tighter than `? :`, so wrap the ternary in brackets: `cout << (cond ? "YES" : "NO") << "\n";`. Without them, `cout << cond` runs first and `"NO" << "\n"` causes an error.
- Write a condition fully: `sumX == 0 && sumY == 0 && sumZ == 0`. Don't write `cout << sumX == 0 && ...`, and variable names can't contain spaces (`sumX`, not `sum X`).
- No prompt text like "Enter x". Extra output gives Wrong Answer.
- Time O(n), space O(1).

## 734A Anton and Danik (rating 800, STL, string)
- `count` is in `<algorithm>`.

```cpp
count(first, last, value);
```

- `first`: where to start looking (`s.begin()`).
- `last`: where to stop, one past the end (`s.end()`, not included).
- `value`: the item to count.
- Returns how many elements in the range are equal to `value`.
