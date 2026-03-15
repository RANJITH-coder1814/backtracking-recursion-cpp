# backtracking-recursion-cpp
A simple C++ program demonstrating Backtracking using Recursion by generating all possible subsets of a given array. Backtracking is an algorithmic technique that builds a solution step-by-step and removes choices that lead to invalid solutions.
# 🔁 Backtracking Using Recursion (C++)

This project demonstrates the **Backtracking algorithm using Recursion** in C++.
Backtracking is used to solve problems where we try all possible solutions and backtrack when a solution is not valid.

## 🚀 Features

* Demonstrates recursion with backtracking
* Generates all subsets of a given array
* Easy to understand C++ implementation

## 🧠 Algorithm

1. Start from index `0`.
2. Add the current element to the subset.
3. Recursively generate subsets for the next index.
4. Remove the element (backtrack) and try the next possibility.

## 💻 Example

Input Array:

```
1 2 3
```

Output:

```
{}
{1}
{1 2}
{1 2 3}
{1 3}
{2}
{2 3}
{3}
```

## 🛠️ Technologies Used

* C++
* Recursion
* Backtracking

## ▶️ How to Run

1. Clone the repository
2. Compile the program

```
g++ backtracking.cpp
```

3. Run the program

```
./a.out
```

## 📚 Learning Outcome

* Understanding recursion
* Understanding backtracking technique
* Generating combinations/subsets
