# Hungry-Chef
CodeChef Difficulty 1187 problem. 

# Hungry Chef

Chef is very hungry. So, Chef goes to a shop selling burgers.

The shop has 2 types of burgers:
- **Normal burgers**, which cost `X` rupees each
- **Premium burgers**, which cost `Y` rupees each (where `Y > X`)

Chef has `R` rupees and wants to buy exactly `N` burgers. He also wants to **maximize the number of premium burgers** he buys.

Determine the number of burgers of both types Chef must buy.

If it is not possible for Chef to buy exactly `N` burgers with the given amount of money, output `-1`.

---

## Input Format

- The first line contains a single integer `T` — the number of test cases.
- Each of the next `T` lines contains four space-separated integers:
  - `X` — the cost of a normal burger
  - `Y` — the cost of a premium burger
  - `N` — the number of burgers Chef wants to buy
  - `R` — the total amount of money Chef has

---

## Output Format

For each test case, output on a new line:
- Two integers: the number of normal burgers and the number of premium burgers Chef must buy

If it is not possible to buy exactly `N` burgers with `R` rupees, output `-1`.

---

## Example

### Input
```
3
1 2 4 7
1 2 4 10
1 2 4 3
```

### Output
```
3 1
0 4
-1
```
---

## Constraints
- `1 ≤ T ≤ 10^4`
- `1 ≤ X < Y ≤ 10^9`
- `1 ≤ N ≤ 10^9`
- `1 ≤ R ≤ 10^18`

---
