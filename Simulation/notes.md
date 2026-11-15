# Simulation

This section contains problems solved using simulation, circular traversal, and step-by-step implementation of the problem's rules.

## Problems

| Problem | Problem Name                         | Pattern                         |
|---------|--------------------------------------|---------------------------------|
| 1823    | Find the Winner of the Circular Game | Simulation + Circular Traversal |
| 342     | Power of Four                        | Math + Iteration                |

---

## Simulation + Circular Traversal

- LC 1823 – Find the Winner of the Circular Game

**Learning**
- Simulate the circular game using an index that wraps around with modulo.
- Use a `marked` array to track eliminated players.
- Count only active players while traversing the circle.
- Eliminate a player when the count reaches `k`.
- Reset the counter after each elimination.
- Continue until only one player remains and return the winner's 1-based position.

## Math + Iteration
- LC 342 – Power of Four

**Learning**
- A power of four must be a positive integer.
- Repeatedly divide the number by 4 while it is completely divisible by 4.
- If the final result becomes 1, the number is a power of four.
- Handle zero and negative numbers separately.
- Use a while loop to eliminate repeated factors of 4.

---

## Complexity Summary

| Problem | Time Complexity | Space Complexity |
|---------|-----------------|------------------|
| LC 1823 | O(n × k)        | O(n)             |
| LC 342  | O(log4 n)       | O(1)             |

---

## Key Takeaways

- Simulation follows the problem's rules step by step.
- Modulo helps implement circular traversal.
- A tracking array helps distinguish active and eliminated players.
- Choosing the right data structure makes simulation easier to implement and understand.