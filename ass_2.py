import heapq

# A* Algorithm
def astar(graph, heuristic, start, goal):

    pq = []
    heapq.heappush(pq, (heuristic[start], start))

    visited = set()

    while pq:

        cost, current = heapq.heappop(pq)

        if current in visited:
            continue

        visited.add(current)

        print("Visited Node:", current)

        # Goal reached
        if current == goal:
            print("Goal Reached!")
            return

        # Explore neighbors
        for neighbor, weight in graph[current]:

            if neighbor not in visited:

                total_cost = weight + heuristic[neighbor]

                heapq.heappush(pq, (total_cost, neighbor))


# Graph representation
graph = {
    0: [(1, 6), (3, 1)],
    1: [(0, 6), (2, 5), (3, 2), (4, 2)],
    2: [(1, 5), (4, 5)],
    3: [(0, 1), (1, 2), (4, 1)],
    4: [(1, 2), (2, 5), (3, 1)]
}

# Heuristic values
heuristic = {
    0: 7,
    1: 6,
    2: 2,
    3: 1,
    4: 0
}

start = 0
goal = 4

astar(graph, heuristic, start, goal)