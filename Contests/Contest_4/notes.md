| 4111 | Count Consistent Subarrays I | Brute Force + Bitwise AND |

## Brute Force + Bitwise AND
- LC 4111 – Count Consistent Subarrays I

**Learning**
- Generated all possible subarrays using nested loops.
- Maintained the bitwise AND of the current subarray.
- Maintained the minimum element of the current subarray.
- Compared bitwise AND with minimum after every expansion.
- Incremented the count whenever both values were equal.

**Complexity**
- Time: O(n²)
- Auxiliary Space: O(1)

| LC 4111 | O(n²) | O(1) |