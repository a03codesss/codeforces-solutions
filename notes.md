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

#include <iostram>
#include <string>
#include <cctype>

using namespace std;

int main()
{ 
 string s1, s2;
 cin >> s1 >> s2;
//Transforming into lowercase for comparison
 for(int i = 0; i < s1.length(); ++i)
{
  s1[i] = tolower(s1[i]);
  s2[i] = tolower9s2[i]);
}
 
 if(s1 < s2) cout << -1 << "\n";
 else if(s1 == s2) cout << 0 << "\n";
 else cout << 1 << "\n";
 return 0;
}
