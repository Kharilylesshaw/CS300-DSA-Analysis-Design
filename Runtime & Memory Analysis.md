# Analysis of Data Structures

## 1. Vector

   - Advantages: 
     - Simple implementation and fast access by index.
     - Good for small datasets where dynamic resizing is not an issue.
   - Disadvantages: 
     - Inefficient for searching (O(n)).
     - Requires sorting after loading for printing in order.

## 2. Hash Table

   - Advantages: 
     - Average O(1) complexity for search, insert, and delete.
     - Efficient for lookups by course number.
   - Disadvantages: 
     - Worst-case O(n) if many collisions occur.
     - Requires more memory overhead.

## 3. Binary Search Tree

   - Advantages: 
     - O(log n) search time for balanced trees.
     - Naturally ordered structure, easy to traverse in order.
   - Disadvantages: 
     - Complexity can degrade to O(n) if unbalanced.
     - More complex implementation compared to vectors.
