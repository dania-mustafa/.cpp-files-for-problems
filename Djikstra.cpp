//#include <iostream>
//#include <string>
//
//using namespace std;
//
//// Helper function to map a vertex ID to its index in the vertexIds array
//int findIndexById(const int vertexIds[], int totalVertices, int targetId) {
//    for (int i = 0; i < totalVertices; i++) {
//        if (vertexIds[i] == targetId) {
//            return i;
//        }
//    }
//    return -1;
//}
//
//// General Dijkstra's Shortest Path algorithm starting from startId
//void dijkstraShortestPath(int startId) {
//    // 1. Validate that the starting vertex exists
//    if (!checkIfVertexExistById(startId)) {
//        cout << "Error: Starting vertex does not exist.\n";
//        return;
//    }
//
//    // 2. Count total vertices in the graph
//    int totalVertices = 0;
//    Vertex* currentVertex = head;
//    while (currentVertex != nullptr) {
//        totalVertices++;
//        currentVertex = currentVertex->next;
//    }
//
//    // 3. Allocate parallel dynamic arrays for vertex IDs, distances, and visited status
//    const int INFINITY_DIST = 999999999; // Or INT_MAX if <climits> is included
//    int* vertexIds = new int[totalVertices];
//    int* shortestDistances = new int[totalVertices];
//    bool* isVisited = new bool[totalVertices];
//
//    currentVertex = head;
//    for (int i = 0; i < totalVertices; i++) {
//        vertexIds[i] = currentVertex->id;
//        shortestDistances[i] = (currentVertex->id == startId) ? 0 : INFINITY_DIST;
//        isVisited[i] = false;
//        currentVertex = currentVertex->next;
//    }
//
//    // 4. Iteratively finalize the shortest path to each reachable vertex
//    for (int step = 0; step < totalVertices; step++) {
//        // Find the unvisited vertex with the smallest known distance
//        int minDistance = INFINITY_DIST;
//        int closestIndex = -1;
//
//        for (int i = 0; i < totalVertices; i++) {
//            if (!isVisited[i] && shortestDistances[i] < minDistance) {
//                minDistance = shortestDistances[i];
//                closestIndex = i;
//            }
//        }
//
//        // Stop early if all remaining unvisited vertices are disconnected
//        if (closestIndex == -1) {
//            break;
//        }
//
//        isVisited[closestIndex] = true;
//
//        // 5. Relax all outgoing edges from the chosen vertex
//        Vertex* chosenVertex = getVertexById(vertexIds[closestIndex]);
//        if (chosenVertex == nullptr) {
//            continue;
//        }
//
//        Edge* currentEdge = chosenVertex->edgeHead;
//        while (currentEdge != nullptr) {
//            int neighbourIndex = findIndexById(vertexIds, totalVertices, currentEdge->destinationId);
//
//            if (neighbourIndex != -1 && !isVisited[neighbourIndex]) {
//                int candidateDistance = shortestDistances[closestIndex] + currentEdge->weight;
//                if (candidateDistance < shortestDistances[neighbourIndex]) {
//                    shortestDistances[neighbourIndex] = candidateDistance;
//                }
//            }
//            currentEdge = currentEdge->next;
//        }
//    }
//
//    // 6. Display shortest distances from startId to all vertices
//    Vertex* startVertex = getVertexById(startId);
//    cout << "--- Shortest Distances from " << startVertex->name
//        << " (ID: " << startId << ") ---\n";
//
//    for (int i = 0; i < totalVertices; i++) {
//        Vertex* destinationVertex = getVertexById(vertexIds[i]);
//        cout << "  To " << destinationVertex->name << " (ID: " << vertexIds[i] << "): ";
//
//        if (shortestDistances[i] == INFINITY_DIST) {
//            cout << "Not reachable\n";
//        }
//        else {
//            cout << shortestDistances[i] << endl;
//        }
//    }
//
//    // 7. Free all dynamically allocated arrays
//    delete[] vertexIds;
//    delete[] shortestDistances;
//    delete[] isVisited;
//}