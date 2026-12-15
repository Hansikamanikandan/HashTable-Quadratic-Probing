# 📐 Hash Table — Quadratic Probing

<div align="center">

<img src="https://capsule-render.vercel.app/api?type=rect&color=0:140B2D,30:512B81,65:B044A0,100:EF93C4&height=220&section=header&text=QUADRATIC%20PROBING&fontSize=39&fontColor=ffffff&animation=fadeIn&fontAlignY=38&desc=Collision%20Resolution%20Through%20Quadratic%20Intervals&descAlignY=62&descSize=14" width="100%"/>

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&size=19&duration=2600&pause=900&color=F0A6E8&center=true&vCenter=true&width=750&lines=Collision+is+not+the+end.;Follow+the+Quadratic+Path.;h(k)%2B1%C2%B2+%E2%86%92+h(k)%2B2%C2%B2;Find+the+Next+Available+Position." />

<br/>

![Language](https://img.shields.io/badge/Language-C%2B%2B-9B59B6?style=for-the-badge&logo=cplusplus&logoColor=white)
![Concept](https://img.shields.io/badge/Concept-Hash_Tables-BC75D9?style=for-the-badge)
![Technique](https://img.shields.io/badge/Technique-Quadratic_Probing-EF93C4?style=for-the-badge)

**Exploring a smarter probing strategy for resolving hash table collisions.**

</div>

---

## 🌌 About the Project

**HashTable — Quadratic Probing** is a practical implementation of an open-addressing collision resolution technique in Hash Tables.

A hash function calculates the initial position of a key in an array. When multiple keys map to the same position, a collision occurs.

Quadratic Probing resolves collisions by checking alternative positions using quadratic increments instead of checking consecutive positions.

Unlike Linear Probing, which moves one position at a time, Quadratic Probing uses a quadratic function to determine the next position.

The technique helps reduce primary clustering and provides an alternative approach to organizing data efficiently.

## 🧠 How Quadratic Probing Works

When a collision occurs, the algorithm calculates new positions using a quadratic probing sequence.

### The Quadratic Probing Formula

\[
h(k,i) = (h(k) + c_1i + c_2i^2)\bmod m
\]

Where:

- `h(k)` = Initial hash function.
- `i` = Probe attempt number.
- `c1` = Linear coefficient.
- `c2` = Quadratic coefficient.
- `m` = Hash table size.

A common simplified form is:

\[
h(k,i)=(h(k)+i^2)\bmod m
\]

## 🎯 Practical Example

Consider:

- Hash table size = 11
- Hash function = `key % 11`
- Keys = `22, 33, 44, 55`

All four keys initially produce index 0.

The probing sequence is:

```text
Initial index = 0

Attempt 0: (0 + 0²) % 11 = 0
Attempt 1: (0 + 1²) % 11 = 1
Attempt 2: (0 + 2²) % 11 = 4
Attempt 3: (0 + 3²) % 11 = 9
```

### Resulting Hash Table

```text
Index:  0   1   2   3   4   5   6   7   8   9   10

Value: 22  33   -   -  44   -   -   -   -  55    -
```

<details>
<summary>🔍 Understand the insertion sequence</summary>

1. 22 is inserted at index 0.
2. 33 collides at index 0 and moves to index 1.
3. 44 collides at index 0 and index 1, then moves to index 4.
4. 55 collides at index 0, 1 and 4, then moves to index 9.

Each collision follows the quadratic probing sequence.

</details>

## ⚙️ Core Operations

| Operation | Description |
|---|---|
| Insertion | Finds an available position using quadratic increments |
| Searching | Follows the same probing sequence to locate a key |
| Deletion | Removes a key while preserving the probing sequence |
| Collision Handling | Uses quadratic offsets to find alternative positions |
| Display | Displays the stored keys and their indexes |

*Actual operations should be verified against the uploaded implementation.*

## 📊 Time Complexity

| Operation | Average Case | Worst Case |
|---|---|---|
| Insertion | O(1)* | O(n) |
| Searching | O(1)* | O(n) |
| Deletion | O(1)* | O(n) |

*Average performance depends on the hash function, load factor and probing sequence. Quadratic probing does not necessarily visit every slot, so insertion can fail even when some slots are empty.*

**Space Complexity:** O(m), where `m` is the hash table capacity.

## 🌍 Real-World Applications

Quadratic Probing is one of the techniques studied and used in implementations of open-addressing hash tables.

### 1. Programming Language Implementations

Hash tables can manage identifiers, object properties and runtime lookup information. Quadratic probing is one possible collision-resolution strategy.

### 2. Compiler Symbol Tables

Compilers use symbol tables to store information about variables, functions and identifiers. Hash-based structures can support fast lookup.

### 3. In-Memory Lookup Systems

Open-addressing hash tables can organize data in memory and provide efficient key-based retrieval.

### 4. Embedded Systems

Array-based hash tables can be useful in memory-constrained systems where additional linked-list allocations are undesirable.

### 5. Data Processing Applications

Hash-based lookup structures can help manage mappings, identifiers and frequently accessed records.

**Important:** These are application areas for hash-based data structures. They do not imply that every such system uses Quadratic Probing specifically.

## 💡 Why Is Quadratic Probing Useful?

- Reduces primary clustering compared with Linear Probing.
- Stores data directly in the hash table array.
- Avoids linked-list pointer overhead.
- Uses a mathematical probing sequence.
- Offers an alternative collision-resolution strategy.

## ⚖️ Advantages and Limitations

| Advantages | Limitations |
|---|---|
| Reduces primary clustering | Secondary clustering can occur |
| No linked-list allocation | May not examine every table position |
| Compact array-based structure | Requires careful table-size selection |
| Efficient at suitable load factors | Deletion requires careful handling |
| Mathematical probing sequence | Performance can decline as the table fills |

## 🔬 Primary vs Secondary Clustering

**Linear Probing:** Elements with different initial hash indexes can eventually form long consecutive clusters.

**Quadratic Probing:** Uses quadratic offsets to reduce this primary clustering.

However, keys with the same initial hash value follow the same probing sequence. This is called **secondary clustering**.

## 🛠️ Technology Stack

- **Programming Language:** C++
- **Core Concept:** Hash Tables
- **Collision Resolution:** Quadratic Probing
- **Technique:** Open Addressing
- **Fundamentals:** Arrays, Hash Functions and Mathematical Probing

## 📂 Project Structure

```text
HashTable-Quadratic-Probing/
│
├── Source files
├── Header files
└── README.md
```

## 🎓 What I Learned

- Understanding open addressing.
- Implementing quadratic probing sequences.
- Resolving hash collisions mathematically.
- Understanding primary and secondary clustering.
- Exploring hash table performance.
- Comparing different collision-resolution techniques.
- Connecting mathematical formulas with practical implementation.

## 🚀 Future Enhancements

- Animated probing sequence visualization.
- Interactive hash table demonstration.
- Dynamic resizing and rehashing.
- Load factor analysis.
- Comparison with Linear Probing and Double Hashing.

---

## 👩‍💻 Author

<div align="center">

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&size=21&duration=3000&pause=1000&color=E9A2E8&center=true&vCenter=true&width=500&lines=Designed+and+Implemented+by;Hansika+B.+M" />

### Hansika B. M

**Computer Science and Engineering Student**

Interested in Data Structures, Problem Solving and Software Development.

[![GitHub](https://img.shields.io/badge/GitHub-Hansikamanikandan-181717?style=for-the-badge&logo=github)](https://github.com/Hansikamanikandan)
[![Email](https://img.shields.io/badge/Email-Contact_Me-EF93C4?style=for-the-badge&logo=gmail&logoColor=white)](mailto:YOUR_EMAIL@example.com)

📧 Email: YOUR_EMAIL@example.com

</div>

---

<div align="center">

### ✨ Every collision follows a mathematical path.

**Think • Probe • Resolve • Improve**

<img src="https://capsule-render.vercel.app/api?type=soft&color=0:140B2D,40:512B81,75:B044A0,100:EF93C4&height=130&section=footer&text=END%20OF%20COLLISION&fontColor=ffffff&fontSize=23&animation=fadeIn" width="100%"/>

</div>
