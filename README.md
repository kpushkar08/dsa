<div align="center">

# Data Structures & Algorithms in C

**75 clean, zero-dependency C implementations covering foundational data structures, graph algorithms, hashing, and sorting — built from scratch for GATE CS & technical interviews.**

[![Language](https://img.shields.io/badge/Language-C11-00599C?style=flat-square&logo=c&logoColor=white)](https://en.cppreference.com/w/c)
[![Programs](https://img.shields.io/badge/Implementations-75_Programs-10B981?style=flat-square)](#repository-index)
[![Compiler](https://img.shields.io/badge/Compiler-GCC%20%2F%20Clang-4B5563?style=flat-square)](#quick-start)
[![Focus](https://img.shields.io/badge/Focus-GATE_CS_%26_Interviews-6366F1?style=flat-square)](#complexity-cheat-sheet)

</div>

---

## Overview

Every program in this repository is written in standard C (`-Wall -Wextra -std=c11`) with explicit memory management (`malloc`/`free`), boundary checks, and time/space complexity annotations at the top of every source file.

- **Zero External Dependencies:** Compiles cleanly out of the box with `gcc` or `clang`.
- **Progressive Ordering:** Each module progresses from foundational operations (`01`) to classic algorithmic patterns (`10`).
- **GATE & Interview Ready:** Includes monotonic stacks/deques, Floyd's cycle detection, AVL rotations, Dijkstra, Prim's, Kruskal's (DSU), and linear-time non-comparative sorts.

---

## Quick Start

    git clone [https://github.com/kpushkar08/dsa.git](https://github.com/kpushkar08/dsa.git)
    cd dsa
    gcc -Wall -Wextra -O2 graphs/08_dijkstra_shortest_path.c -o dijkstra && ./dijkstra

---

## Repository Index

| # | Module | Files | Key Implementations |
| :-: | :--- | :-: | :--- |
| **01** | [`arrays/`](./arrays) | `10` | I/O & Traversal, Min/Max, Copy/Merge, Insert/Delete, Two-Pointer Reversal & Palindrome, Second Largest, Linear & Binary Search, Reversal Rotation, **Kadane's Max Subarray** |
| **02** | [`linked_lists/`](./linked_lists) | `10` | Singly LL (Create, Insert, Delete, N-th from End), Iterative & Recursive Reversal, **Floyd's Cycle Detection**, Merge Sorted LLs, Doubly LL, Circular LL, **Polynomial Addition** |
| **03** | [`stacks/`](./stacks) | `10` | Array & Linked List Stacks, Dual Stacks in One Array, Balanced Parentheses, **Infix to Postfix/Prefix**, Expression Evaluation, **Next Greater Element**, **Stock Span** |
| **04** | [`queues/`](./queues) | `10` | Linear Queue, Circular Queue, Linked Queue, Circular Deque, Priority Queue, Queue via Two Stacks, Stack via Two Queues, Reverse First K, Binary Generator, **Sliding Window Maximum** |
| **05** | [`trees/`](./trees) | `10` | Recursive & Iterative DFS Traversals, Level-Order BFS, Height & Leaf Count, **BST (Insert, Search, Delete, Validate, LCA)**, **AVL Rotations**, Binary Min-Heap, **O(n) Tree Diameter** |
| **06** | [`graphs/`](./graphs) | `10` | Adjacency Matrix & List, BFS Shortest Unweighted Path, DFS, Undirected & Directed Cycle Detection, **Kahn's Topological Sort**, **Dijkstra**, **Prim's MST**, **Kruskal's MST (DSU)** |
| **07** | [`hashing/`](./hashing) | `05` | Separate Chaining, Linear Probing (Tombstones), Quadratic Probing, Double Hashing, **O(n) Two-Sum Hash Lookup** |
| **08** | [`sorting/`](./sorting) | `10` | Bubble, Selection, Insertion, **Merge Sort**, **Quick Sort (Lomuto)**, Counting Sort, LSD Radix Sort, Shell Sort, **Heap Sort**, **Dutch National Flag (0s, 1s, 2s)** |

---

## Complexity Cheat-Sheet

### Data Structure Operations

| Data Structure | Access | Search | Insertion | Deletion | Space |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **Array (Static)** | $O(1)$ | $O(n)$ / $O(\log n)^*$ | $O(n)$ | $O(n)$ | $O(n)$ |
| **Singly / Doubly Linked List** | $O(n)$ | $O(n)$ | $O(1)^\dagger$ | $O(1)^\dagger$ | $O(n)$ |
| **Stack / Queue / Deque** | $O(n)$ | $O(n)$ | $O(1)$ | $O(1)$ | $O(n)$ |
| **Binary Search Tree (Avg)** | $O(\log n)$ | $O(\log n)$ | $O(\log n)$ | $O(\log n)$ | $O(n)$ |
| **AVL Tree (Balanced)** | $O(\log n)$ | $O(\log n)$ | $O(\log n)$ | $O(\log n)$ | $O(n)$ |
| **Binary Heap** | — | $O(n)$ | $O(\log n)$ | $O(\log n)$ | $O(n)$ |
| **Hash Table (Avg)** | — | $O(1)$ | $O(1)$ | $O(1)$ | $O(n)$ |

### Sorting Algorithms

| Algorithm | Best | Average | Worst | Auxiliary Space | Stable |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **Bubble Sort (Optimized)** | $O(n)$ | $O(n^2)$ | $O(n^2)$ | $O(1)$ | Yes |
| **Selection Sort** | $O(n^2)$ | $O(n^2)$ | $O(n^2)$ | $O(1)$ | No |
| **Insertion Sort** | $O(n)$ | $O(n^2)$ | $O(n^2)$ | $O(1)$ | Yes |
| **Merge Sort** | $O(n \log n)$ | $O(n \log n)$ | $O(n \log n)$ | $O(n)$ | Yes |
| **Quick Sort** | $O(n \log n)$ | $O(n \log n)$ | $O(n^2)$ | $O(\log n)$ | No |
| **Heap Sort** | $O(n \log n)$ | $O(n \log n)$ | $O(n \log n)$ | $O(1)$ | No |
| **Counting Sort** | $O(n + k)$ | $O(n + k)$ | $O(n + k)$ | $O(n + k)$ | Yes |
| **Radix Sort (LSD)** | $O(d(n + k))$ | $O(d(n + k))$ | $O(d(n + k))$ | $O(n + k)$ | Yes |
| **Shell Sort** | $O(n \log n)$ | $O(n \log^2 n)$ | $O(n^2)$ | $O(1)$ | No |


## FAQ

<details>
<summary><b>Why C and not Python?</b></summary>

Python hides a lot of what happens behind the scenes. In C, you build everything yourself: you allocate memory, create nodes, and connect pointers. That makes you actually *understand* how a stack, linked list, or tree works, instead of just calling a ready-made function. C is also the main language for GATE CS and many college courses.
</details>

<details>
<summary><b>Do I need to know pointers first?</b></summary>

Not completely. Basic C (variables, loops, functions, arrays) is enough to start. The `arrays/` folder needs almost no pointers. By the time you reach `linked_lists/`, you'll learn pointers by seeing them used, which is the easiest way to learn them.
</details>

<details>
<summary><b>I'm a complete beginner. Where do I start?</b></summary>

Start with `arrays/01`, then follow this order: Arrays → Linked Lists → Stacks → Queues → Sorting → Trees → Hashing → Graphs. Each module goes from easy (01) to harder (10).
</details>

<details>
<summary><b>How do I run a program?</b></summary>

Open a terminal in the repo folder and run:

    gcc -Wall -Wextra -O2 arrays/01_example.c -o program
    ./program

On Windows (PowerShell), use `.\program.exe` instead of `./program`. You need a C compiler like GCC installed first.
</details>

<details>
<summary><b>What does O(1), O(n), O(n²) mean?</b></summary>

It describes how slow a program gets as the data grows:
- **O(1):** always instant, no matter how much data
- **O(n):** time grows in step with the data
- **O(n²):** gets slow very quickly as data grows
- **O(log n):** very fast, even for huge data (like binary search)
</details>

<details>
<summary><b>Can I copy this code for my assignments or interviews?</b></summary>

Use it to learn and practice. For assignments, understand the code and write it in your own way. For interviews, practice typing the solutions yourself until you can explain every line.
</details>

<details>
<summary><b>I found a bug or have a better solution. What should I do?</b></summary>

Please open an **Issue** or send a **Pull Request**. Contributions are welcome.
</details>

<details>
<summary><b>Will this help me in GATE CS?</b></summary>

Yes. The repo covers the core GATE topics: stacks, queues, trees, AVL, heaps, graphs, hashing, sorting, and complexity analysis. For best results, use it alongside GATE previous-year questions.
</details>

---

## Author

**Pushkar Kumar** — B.Tech Computer Science & Engineering  
[![GitHub](https://img.shields.io/badge/GitHub-@kpushkar08-181717?style=flat-square&logo=github)](https://github.com/kpushkar08)
[![Portfolio](https://img.shields.io/badge/Portfolio-kpushkar.netlify.app-0EA5E9?style=flat-square)](https://kpushkar.netlify.app)
