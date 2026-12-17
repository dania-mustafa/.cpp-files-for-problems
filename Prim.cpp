//#include <iostream>
//#include <string>
//using namespace std;
//
//// Helper function to check if a vertex ID is already included in the MST array
//bool isVertexInMST(int targetId, const int mstVertices[], int mstVertexCount) {
//    for (int i = 0; i < mstVertexCount; i++) {
//        if (mstVertices[i] == targetId) {
//            return true;
//        }
//    }
//    return false;
//}
//
//// General Prim's Minimum Spanning Tree (MST) algorithm starting from startId
//void primMST(int startId) {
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
//    // 3. Initialize dynamic array to store vertex IDs included in the MST
//    int* mstVertices = new int[totalVertices];
//    int mstVertexCount = 0;
//    mstVertices[mstVertexCount++] = startId;
//    int totalMstWeight = 0;
//    cout << "--- Prim's Minimum Spanning Tree ---\n";
//
//    // 4. Grow the MST one edge at a time until all vertices are included
//    while (mstVertexCount < totalVertices) {
//        int minEdgeWeight = 999999999; // Or INT_MAX if <climits> is included
//        int selectedFromId = -1;
//        int selectedToId = -1;
//
//        // Check all edges incident to vertices currently in the MST
//        for (int i = 0; i < mstVertexCount; i++) {
//            Vertex* treeVertex = getVertexById(mstVertices[i]);
//            if (treeVertex == nullptr) {
//                continue;
//            }
//
//            Edge* currentEdge = treeVertex->edgeHead;
//            while (currentEdge != nullptr) {
//                int neighbourId = currentEdge->destinationId;
//
//                // Consider only edges crossing from inside the MST to outside the MST
//                if (!isVertexInMST(neighbourId, mstVertices, mstVertexCount) && (currentEdge->weight < minEdgeWeight)) {
//                    minEdgeWeight = currentEdge->weight;
//                    selectedFromId = treeVertex->id;
//                    selectedToId = neighbourId;
//                }//end if
//                currentEdge = currentEdge->next;
//            }//end while
//        }//end for
//
//        // If no crossing edge was found, the remaining vertices are disconnected
//        if (selectedToId == -1) {
//            cout << "Graph is disconnected; MST spans only the reachable component.\n";
//            break;
//        }
//
//        // 5. Add the minimum-weight edge and destination vertex to the MST
//        mstVertices[mstVertexCount++] = selectedToId;
//        totalMstWeight += minEdgeWeight;
//
//        Vertex* fromVertex = getVertexById(selectedFromId);
//        Vertex* toVertex = getVertexById(selectedToId);
//
//        cout << "  " << fromVertex->name << " (ID: " << selectedFromId << ") -- "
//            << toVertex->name << " (ID: " << selectedToId << ") | Weight: "
//            << minEdgeWeight << endl;
//    }//end while
//
//    cout << "Total MST Weight: " << totalMstWeight << endl;
//
//    // 6. Free dynamically allocated memory
//    delete[] mstVertices;
//}