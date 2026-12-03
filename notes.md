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
