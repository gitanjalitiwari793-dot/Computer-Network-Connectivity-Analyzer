# Computer-Network-Connectivity-Analyzer

Computer Network Connectivity Using BFS and DFS in C

1. Aim
To implement Breadth First Search (BFS) and Depth First Search (DFS) algorithms using a graph and check whether a computer network is connected or not.

2. Requirements
Hardware Requirements:Computer or Laptop.
Software Requirements:C Compiler (GCC).
VS Code / Code::Blocks.
GitHub.

3. Concepts Used
Graph: Represents computers as vertices and connections as edges.

Adjacency Matrix: A 2D array used to represent connections between computers.

BFS (Breadth First Search): Visits vertices level by level using a queue.

DFS (Depth First Search): Explores one path deeply before backtracking using recursion.

Queue: Used in BFS to maintain the order of visiting vertices.

Recursion: Used in DFS to visit connected vertices.

Visited Array: Keeps track of already visited computers.

Network Connectivity: Checks whether all computers are connected directly or indirectly.


4. Working with Example
    Example Input:

Enter number of computers: 4 
Enter number of connections: 3
Enter connections (u v): 0 1 0 2 1 3
Enter starting computer: 0

Step 1: Graph Representation
The program creates a graph with 4 computers (0, 1, 2, 3).

Connections:
Computer 0 is connected to Computer 1.
Computer 0 is connected to Computer 2.
Computer 1 is connected to Computer 3.

Step 2: Adjacency Matrix

0 1 1 0 1 0 0 1 1 0 0 0 0 1 0 0

Step 3: BFS Traversal
BFS starts from vertex 0 and visits its neighboring vertices first.

BFS Traversal: 0 1 2 3

Step 4: DFS Traversal

DFS starts from vertex 0 and explores one path completely before backtracking.

DFS Traversal: 0 1 3 2

Step 5: Network Connectivity
The program counts the number of visited computers after DFS.

Since all 4 computers are visited, the network is connected.

Final Output

BFS Traversal: 0 1 2 3 DFS Traversal: 0 1 3 2 Network is Connected


5.Key Concepts of the Code

(i)Global Variables
graph[20][20]: Stores the connections between computers using an adjacency matrix.
visited[20]: Keeps track of visited computers.
n: Stores the total number of computers.

(ii) BFS Function:-
Uses a queue to traverse the graph.
Visits all adjacent computers level by level.
Marks each computer as visited to avoid revisiting


(iii) DFS Function
Uses recursion to traverse the graph.
Explores one connected path completely before backtracking.
Marks each visited computer.

(iv) Main Function
Takes the number of computers and connections as input.
Initializes the adjacency matrix with zeros.
Stores connections in both directions because the graph is undirected.
Displays the adjacency matrix.
Calls BFS and DFS from the starting computer.

(v) Visited Array
Initially, all computers are marked as unvisited.
When a computer is visited, its value becomes 1.
Prevents visiting the same computer multiple times.

(vi) Network Connectivity Check
Counts the visited computers after DFS.
If count == n, the network is connected.
Otherwise, the network is not connected.

(vii) Undirected Graph
The program uses an undirected graph.
If computer u is connected to computer v, then computer v is also connected to computer u.
This is implemented using graph[u][v] = 1 and graph[v][u] = 1.

(viii) Time Complexity
BFS: O(V²)
DFS: O(V²)
Network Connectivity Check: O(V)
Here, V represents the number of computers.

6. Conclusion

This program successfully implements BFS and DFS traversal using an adjacency matrix in C. It also checks whether all computers in the network are connected or not. Through this program, we understand graph representation, queue, recursion, graph traversal, and network connectivity.
