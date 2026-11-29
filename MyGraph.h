
/*
*	class MyGraph. 
*
*	We will use Adjacency Matrix to represent a simple weighted directed graph. There is no loop at vertex.
* 	No more than one edge from vertex i to another vertex j. The vertices are numbered as 1, 2, ..., n
* 	The graph with n vertices is reprented by an n-by-n matrix.
* 	If there is an edge from vertex i to vertex j (i != j), then entry on row i column j of the matrix will be 1. 
*	If there is no edge between vertex i to vertex j (i != j), then the entry on row i column j of the matrix will be INT_MAX and printed out as Infinity (INF).
*
*
* 	@author Meachkruy norac
* 	@version 26/11/2026
*/


#ifndef MyGraph_h 
#define MyGraph_h

#include <iostream>
#include <stack>
#include <queue>
#include <vector>
#include <set>
#include <cstdlib>
#include <climits>
#include <string>
using namespace std;
 

class MyGraph {
private:
    int** graph;
    int numberOfVertices;
    
public:
    //	Default constructor
    MyGraph() {};

    // 	Initialize the matrix to zero
    //	Constructor
    void MyGraphMatrix(int** graph, int numberOfVertices) {
		
		// change any edge value 0 to Max_Integer if the edge value 0 is not on diagonal (that is, no edge connection)
        for (int i = 1; i <= numberOfVertices; i++) {
            for (int j = 1; j <= numberOfVertices; j++) {
                if (i == j)
                    graph[i][j] = 0;
                else if (i != j && graph[i][j] == 0)
                    graph[i][j] = INT_MAX;
            }
        }
        this->numberOfVertices = numberOfVertices;
        this->graph = graph;
    }


    // 	Print graph adjacency matrix
    void printGraphMatrix() {
        std::cout << std::endl << "Graph Adjacency Matrix:" << std::endl;
		
		// Change all Max_Integer values into Infinity (INF) values during graph printout
        for (int i = 1; i <= numberOfVertices; i++) {
            for (int j = 1; j <= numberOfVertices; j++) {
                
				std::cout << ((graph[i][j] == INT_MAX) ? "INF" : to_string(graph[i][j])) << "\t";
            }
            std::cout << std::endl;
        }
    }


    //	Implement member function BFS
    /*
     * return a string that represent the vertices in order if the BFS algorithm is used to traversal the graph
     * starting from the given vertex. If the startVertex not exists, return an error message
     * @param startVertex The vertex where the traversal starts
     * @return A String that describes the vertices visited in order
     */

    string bfs(int startVertex) {
        string result;
        // student implement code here
        
        if (startVertex < 1 || startVertex > numberOfVertices)
            return result;

        queue<int> q;
        vector<bool> visited(numberOfVertices + 1, false);
        vector<int> traversal;

        q.push(startVertex);
        visited[startVertex] = true;

        while (!q.empty()) {
            int currentVertex = q.front();
            q.pop();

            traversal.push_back(currentVertex);

            for (int i = 1; i <= numberOfVertices; i++) {
                if (graph[currentVertex][i] != INT_MAX &&
                    graph[currentVertex][i] != 0 &&
                    !visited[i]) {

                    visited[i] = true;
                    q.push(i);
                }
            }
        }

        result = "(";

        for (int i = 0; i < traversal.size(); i++) {
            result += to_string(traversal[i]);

            if (i < traversal.size() - 1)
                result += ", ";
        }

        result += ")";

        return result;
    }

    //	Implement member function DFS
    /*
     * return a string that represents the vertices in order if the DFS algorithm is used to traversal the graph
     * starting from the given vertex. If the startVertex not exist, return an error message
     * @param startVertex The vertex where the traversal starts
     * @return An ArrayList of Integer that represents the vertices visited in order
     */

    string dfs(int startVertex) {
        string result;
        // student implement code here
        if (startVertex < 1 || startVertex > numberOfVertices)
            return result;

        stack<int> s;
        vector<bool> visited(numberOfVertices + 1, false);
        vector<int> traversal;

        s.push(startVertex);

        while (!s.empty()) {
            int currentVertex = s.top();
            s.pop();

            if (!visited[currentVertex]) {
                visited[currentVertex] = true;
                traversal.push_back(currentVertex);

                // Push neighbors in reverse order
                for (int i = numberOfVertices; i >= 1; i--) {
                    if (graph[currentVertex][i] != INT_MAX &&
                        graph[currentVertex][i] != 0 &&
                        !visited[i]) {

                        s.push(i);
                    }
                }
            }
        }

        result = "(";

        for (int i = 0; i < traversal.size(); i++) {
            result += to_string(traversal[i]);

            if (i < traversal.size() - 1)
                result += ", ";
        }

        result += ")";

        return result;
    }
    
};

#endif /* MyGraph_h */