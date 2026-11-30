Step 1: Start.

Step 2: Read the number of vertices n.

Step 3: Read the adjacency cost matrix.

Step 4: Replace every 0 in the cost matrix with 999 to represent the absence of an edge.

Step 5: Initialize:
- ne = 1 (number of edges selected).
- mincost = 0 (total cost of MST).
- Set all elements of visited[] to 0.
- Mark the first vertex as visited: visited[1] = 1.
Step 6: Repeat the following steps while ne < n:
1. Initialize min = 999.
2. Traverse the entire cost matrix using i and j.
3. Find the minimum-cost edge (i, j) such that:
   - cost[i][j] < min
   - visited[i] != 0
4. Store the selected edge's details:
   - a = u = i
   - b = v = j
   - min = cost[i][j]
5. Check whether at least one endpoint of the selected edge is unvisited:
   - If visited[u] == 0 || visited[v] == 0:
     - Display the selected edge and its cost.
     - Increment ne.
     - Add min to mincost.
     - Mark vertex b as visited: visited[b] = 1.
6. Remove the selected edge from further consideration by setting:
   - cost[a][b] = 999
   - cost[b][a] = 999
Step 7: Display the minimum cost of the spanning tree (mincost).

Step 8: Stop.
