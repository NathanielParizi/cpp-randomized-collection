# RandomizedCollection in C++

Each occurrence has an array slot and a back-reference into its value's index group. Updating the moved occurrence preserves constant-time removal and uniform sampling over occurrences.

## Big O complexity

Insert and remove use O(1) expected amortized time. Sampling takes O(1) expected time. Storage is O(n) live entries.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
5
```
