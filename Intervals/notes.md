# Intervals Revision

## Solved Problems

| LeetCode | Problem | Pattern |
|---|---|---|
| 56 | Merge Intervals | Interval Merging |
| 57 | Insert Interval | Interval Insertion + Merging |
| 4056 | Number of Intersecting Interval Pairs I | Brute Force Pair Checking |
| 4057 | Number of Intersecting Interval Pairs II | Sorting + Two Pointers |

---

## Patterns Covered

### 1. Interval Merging
- LC 56

### 2. Interval Insertion
- LC 57

### 3. Counting Intersecting Pairs
- LC 4056 — Brute Force
- LC 4057 — Sorting + Two Pointers

---

## Key Learning

### LC 56
- Sort intervals.
- Merge overlapping intervals.

### LC 57
- Add non-overlapping intervals before the new interval.
- Merge all overlapping intervals.
- Add remaining intervals.

### LC 4056
- Check every possible pair of intervals.
- Two intervals intersect if:
  `max(start1, start2) <= min(end1, end2)`
- Count intersecting pairs.

### LC 4057
- Calculate total possible pairs.
- Sort starting points and ending points separately.
- Count non-intersecting pairs using a pointer.
- Subtract non-intersecting pairs from total pairs.

---

## Complexity

| Problem | Time | Space |
|---|---|---|
| LC 56 | O(n log n) | O(n) |
| LC 57 | O(n) | O(n) |
| LC 4056 | O(n²) | O(1) |
| LC 4057 | O(n log n) | O(n) |

---

## Revision Progress

**Total Solved: 4**

**Patterns Covered: 3**