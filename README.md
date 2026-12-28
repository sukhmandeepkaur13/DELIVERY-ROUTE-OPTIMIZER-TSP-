# DELIVERY-ROUTE-OPTIMIZER
(Travelling Salesman Problem Using Branch and Bound Algorithm) 
---
**TRAVELLING SALESMAN PROBLEM**

The TSP can be formally stated as: 
“Given a list of cities and the distances between each pair of cities, what is the shortest possible route that visits every city exactly once and returns to the starting city?” 

This problem is widely used in delivery systems, logistics planning, courier route optimization, and transport scheduling. 

**BRANCH AND BOUND Algorithm**

Branch and bound algorithms are used to find the optimal solution for combinatory, discrete, and general mathematical optimization problems. 
- **Branching**: The main problem is broken into smaller sub-problems, forming a tree-like structure where each node represents a partial solution. 
- **Bounding**: For each node, the algorithm computes an upper or lower bound on the best possible solution within that subproblem. If this bound is worse than the current best-known solution, the node is pruned (i.e., not explored further). 
- **Pruning**: By eliminating branches that cannot yield better solutions than the current best, the algorithm reduces the number of computations, enhancing efficiency. 
This process continues until the best solution is found or all branches have been explored.

**HOW DOES BRANCH AND BOUND ALGORITHM WORK?** 

The branch and bound algorithm works by exploring the search space of the problem in a systematic way. It uses a tree structure (state space tree) to represent 
the solutions and their extensions. Each node in the tree is part of the partial solution, and each edge corresponds to an extension of this solution by adding or 
removing an element. The root node represents the empty solution. 
The algorithm starts with the root node and moves towards its children nodes. At each level, it evaluates whether a child node satisfies the constraints of the problem to achieve a feasible solution. This process is repeated until a leaf node is reached, which represents a complete solution. 

**ALGORITHM COMPLEXITY** 
- **Time Complexity**: Time Complexity measures the total time an algorithm takes to produce a result.
  **Time Complexity: O(n!)** 
- **Space Complexity**: Space Complexity measures the total memory required for its execution.
  **Space Complexity: 𝑶(𝒏𝟐)** 
