# Contributing to DSA in C

Thanks for your interest in improving this repository! Whether you are fixing a bug, improving an explanation, or adding a new algorithm, contributions are welcome.

## Ways to Contribute

- **Report a bug:** open an [Issue](https://github.com/kpushkar08/dsa/issues) with the file name, what you expected, and what actually happened.
- **Suggest an improvement:** a cleaner approach, a missing edge case, or a better complexity.
- **Add a new implementation:** a data structure or algorithm that is not covered yet.
- **Improve documentation:** fix typos, clarify comments, or extend the README.

If you plan a large change (a new module, for example), please open an Issue first so we can agree on the scope.

## Getting Started

```bash
git clone https://github.com/<your-username>/dsa.git
cd dsa
git checkout -b feature/short-description
```

Compile and run any program to confirm your setup works:

```bash
gcc -Wall -Wextra -std=c11 -O2 graphs/08_dijkstra_shortest_path.c -o dijkstra && ./dijkstra
```

## Code Standards

Every program in this repository follows the same rules. Please keep to them.

1. **Standard C11 only.** The file must compile with no warnings under:
   ```bash
   gcc -Wall -Wextra -std=c11 -O2 file.c -o program
   ```
   `clang` should work too.
2. **Zero external dependencies.** Use only the C standard library.
3. **One self-contained file per program.** Each file has its own `main()` that demonstrates the implementation with sample input and prints the output.
4. **Complexity header.** Start every file with a comment block stating the topic, time complexity, and space complexity:
   ```c
   /*
    * Dijkstra's Shortest Path
    * Time:  O((V + E) log V)
    * Space: O(V)
    */
   ```
5. **Explicit memory management.** Every `malloc`/`calloc` must have a matching `free`. Check the return value of allocation calls.
6. **Boundary checks.** Handle empty input, overflow/underflow (for stacks and queues), invalid indices, and `NULL` pointers.
7. **Readable code.** Use clear names, consistent indentation, and short comments on the non-obvious steps. Avoid clever one-liners.

### Verifying your code

Before opening a PR, run your program under the sanitizers to catch memory errors:

```bash
gcc -Wall -Wextra -std=c11 -g -fsanitize=address,undefined file.c -o program && ./program
```

The output should show no leaks, invalid reads/writes, or undefined behavior.

## File Naming and Placement

Files live in a topic folder and are numbered in progressive order, from foundational to advanced:

```
arrays/        linked_lists/    stacks/    queues/
trees/         graphs/          hashing/   sorting/
```

- Name files `NN_descriptive_name.c` in lowercase with underscores, for example `11_bellman_ford.c`.
- Use the next free number in the folder.
- If your program does not fit an existing folder, propose a new one in an Issue first (for example `strings/` or `dynamic_programming/`).

## Updating the README

If you add a program, update the README as well:

- Increase the program count in the heading and the badge.
- Update the **Files** count and **Key Implementations** column in the Repository Index.
- Add a row to the complexity tables if you introduce a new data structure or sorting algorithm.

## Commit Messages

Write short, imperative messages that say what changed:

```
Add Bellman-Ford shortest path to graphs
Fix off-by-one in circular queue dequeue
Update README index for strings module
```

## Pull Request Checklist

Before submitting, confirm that:

- [ ] The code compiles with `-Wall -Wextra -std=c11` and produces no warnings
- [ ] It runs cleanly under `-fsanitize=address,undefined`
- [ ] The file has the complexity header comment
- [ ] The file name follows the `NN_descriptive_name.c` convention
- [ ] The README index and counts are updated (if you added a program)
- [ ] The PR description explains what the change does and why

Then push your branch and open a Pull Request against `main`. I will review it as soon as I can and may ask for changes.

## Code of Conduct

Be respectful and constructive. This is a learning repository, so questions from beginners are always welcome and feedback should be kind and specific. Harassment or discrimination of any kind will not be tolerated.

## License

By contributing, you agree that your contributions will be licensed under the [MIT License](LICENSE).
