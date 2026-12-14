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
//// General Breadth-First Search (BFS) traversal starting from startId
//void breadthFirstSearch(int startId) {
//    // 1. Verify the starting vertex exists in the graph
//    Vertex* startVertex = findVertexById(startId);
//    if (startVertex == nullptr) {
//        cout << "Error: Starting vertex does not exist.\n";
//        return;
//    }
//    // 2. Initialize array-based visited tracker and FIFO queue
//    int visitedIds[100];
//    int visitedCount = 0;
//    int bfsQueue[1000];
//    int frontIndex = 0;
//    int rearIndex = 0;
//
//    // 3. Mark start vertex as visited and enqueue it
//    visitedIds[visitedCount++] = startId;
//    bfsQueue[rearIndex++] = startId;
//    cout << "--- BFS Traversal ---\n";
//
//    // 4. Process vertices level-by-level until the queue is empty
//    while (frontIndex < rearIndex) {
//        int currentId = bfsQueue[frontIndex++];
//        Vertex* currentVertex = findVertexById(currentId);
//        if (currentVertex != nullptr) {
//
//            cout << "[" << currentVertex->id << ": " << currentVertex->name << "] ";
//
//            // 5. Explore all unvisited neighbours of the current vertex
//            Edge* currentEdge = currentVertex->adjacencyHead;
//            while (currentEdge != nullptr) {
//                int neighbourId = currentEdge->destinationId;
//
//                if (!isVertexVisited(neighbourId, visitedIds, visitedCount)) {
//                    visitedIds[visitedCount++] = neighbourId;
//                    bfsQueue[rearIndex++] = neighbourId;
//                }
//                currentEdge = currentEdge->next;
//            }//end while
//        }//endif
//    }//end while
//    cout << endl;
//}
//
//// ADJACENCY MATRIX
//void breadthFirstSearchMatrix(int startVertex, int numVertices, int adjMatrix[][100]) {
//    bool isVisited[100] = { false };
//    int bfsQueue[100];
//    int frontIndex = 0;
//    int rearIndex = 0;
//
//    // Start from startVertex
//    isVisited[startVertex] = true;
//    bfsQueue[rearIndex++] = startVertex;
//
//    cout << "BFS Order: ";
//    while (frontIndex < rearIndex) {
//        int currentVertex = bfsQueue[frontIndex++];
//        cout << currentVertex << " ";
//
//        // Check all potential neighbours
//        for (int neighbour = 0; neighbour < numVertices; neighbour++) {
//            if (adjMatrix[currentVertex][neighbour] != 0 && !isVisited[neighbour]) {
//                isVisited[neighbour] = true;
//                bfsQueue[rearIndex++] = neighbour;
//            }
//        }
//    }
//    cout << endl;
//}