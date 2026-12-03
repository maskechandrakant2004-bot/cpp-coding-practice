# Two Sum - C++ Practice

## Objective
Find the indices of two distinct numbers whose sum equals a given target.

## Technologies
C++ and its standard library (vector and unordered_map).

## Implementation
The program reads a list of integers and a target. It stores previously seen values and their indices in a hash map. For each value it looks for the needed complement. It prints the two zero-based indices, or a message if there is no pair. Average time complexity is O(n), with O(n) extra space.

## How to run
Compile using `g++ -std=c++17 two_sum.cpp -o two_sum` and run the executable. For example, enter 4 elements: 2 7 11 15, then target 9. The output indices are 0 and 1.

## Acknowledgment
This practice example and its documentation were prepared with AI assistance. Review and understand the code before submitting it as coursework.
