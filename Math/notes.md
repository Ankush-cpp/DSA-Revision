| 3622 | Check Divisibility by Digit Sum and Product | Math + Digit Extraction |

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