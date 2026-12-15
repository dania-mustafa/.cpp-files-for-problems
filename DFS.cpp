//#include <iostream>
//#include <string>
//using namespace std;
//
//// Represents an edge pointing to a neighbouring vertex
//struct Edge {
//    int destinationId;
//    Edge* next;
//};
//
//// Represents a vertex (node) in the graph
//struct Vertex {
//    int id;
//    string name;
//    Edge* adjacencyHead;
//    Vertex* next;
//};
//
//// Helper function to check if a vertex ID is already in the visited array
//bool isVertexVisited(int targetId, const int visitedIds[], int visitedCount) {
//    for (int i = 0; i < visitedCount; i++) {
//        if (visitedIds[i] == targetId) {
//            return true;
//        }
//    }
//    return false;
//}
//
//// Recursive helper function that explores as deep as possible along each branch
//void depthFirstSearchHelper(int currentId, int visitedIds[], int& visitedCount) {
//    // 1. Mark the current vertex as visited
//    visitedIds[visitedCount++] = currentId;
//
//    // 2. Retrieve and print the current vertex
//    Vertex* currentVertex = findVertexById(currentId);
//    if (currentVertex == nullptr) {
//        return;
//    }
//    cout << "[" << currentVertex->id << ": " << currentVertex->name << "] ";
//
//    // 3. Recursively visit each unvisited neighbour
//    Edge* currentEdge = currentVertex->adjacencyHead;
//    while (currentEdge != nullptr) {
//        int neighbourId = currentEdge->destinationId;
//
//        if (!isVertexVisited(neighbourId, visitedIds, visitedCount)) {
//            depthFirstSearchHelper(neighbourId, visitedIds, visitedCount);
//        }
//        currentEdge = currentEdge->next;
//    }
//}
//
//// General Depth-First Search (DFS) entry function starting from startId
//void depthFirstSearch(int startId) {
//    // 1. Verify the starting vertex exists in the graph
//    Vertex* startVertex = findVertexById(startId);
//    if (startVertex == nullptr) {
//        cout << "Error: Starting vertex does not exist.\n";
//        return;
//    }
//
//    // 2. Initialize array-based visited tracker
//    int visitedIds[100];
//    int visitedCount = 0;
//
//    // 3. Begin recursive traversal
//    cout << "--- DFS Traversal ---\n";
//    depthFirstSearchHelper(startId, visitedIds, visitedCount);
//    cout << endl;
//}
//
//
//// ADJACENCY MATRIX
//void depthFirstSearchMatrixHelper(int currentVertex, int numVertices, int adjMatrix[][100], bool isVisited[]) {
//    isVisited[currentVertex] = true;
//    cout << currentVertex << " ";
//
//    for (int neighbour = 0; neighbour < numVertices; neighbour++) {
//        if (adjMatrix[currentVertex][neighbour] != 0 && !isVisited[neighbour]) {
//            depthFirstSearchMatrixHelper(neighbour, numVertices, adjMatrix, isVisited);
//        }
//    }
//}
//
//void depthFirstSearchMatrix(int startVertex, int numVertices, int adjMatrix[][100]) {
//    bool isVisited[100] = { false };
//
//    cout << "DFS Order: ";
//    depthFirstSearchMatrixHelper(startVertex, numVertices, adjMatrix, isVisited);
//    cout << endl;
//}