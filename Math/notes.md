## Problems Solved

| LeetCode | Problem | Pattern |
|:--------:|---------|---------|
| 2652 | Sum Multiples | Math + Divisibility |
| 3622 | Check Divisibility by Digit Sum and Product | Math + Digit Extraction |

---

## Math + Divisibility
- LC 2652 – Sum Multiples

**Learning**
- Iterated through numbers from `1` to `n`.
- Checked divisibility by 3, 5, or 7 using the modulo operator.
- Added numbers satisfying at least one condition to the sum.
- Used the OR operator to avoid counting a number multiple times.

**Complexity**
- Time: O(n)
- Auxiliary Space: O(1)

| LC 2652 | O(n) | O(1) |

---

## Math + Digit Extraction
- LC 3622 – Check Divisibility by Digit Sum and Product

**Learning**
- Extracted digits using `n % 10`.
- Calculated digit sum and digit product simultaneously.
- Removed the last digit using `n /= 10`.
- Checked whether the original number is divisible by the sum of digit sum and digit product.

**Complexity**
- Time: O(log n)
- Auxiliary Space: O(1)

| LC 3622 | O(log n) | O(1) |