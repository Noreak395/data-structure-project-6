
/*
*	CSCI251ProjSix. It is an interactive test class for MyGraph
* 
*	@author Mike Mireku Kwakye
*  	@version April 15, 2025
*/

#include <iostream>
#include "MyGraph.h"
using namespace std;

void menu(){
    cout << "***************************************\n";
    cout << "*              MENU                   *\n";
    cout << "* 1. Enter a graph                    *\n";
    cout << "* 2. Print the graph                  *\n";
    cout << "* 3. Breadth-First Search (BFS)       *\n";
    cout << "* 4. Depth-First Search (DFS)         *\n";
    cout << "* 5. Quit                             *\n";
    cout << "***************************************\n";
}

int main(){
	
    int startVertex;
    int choice;
	int numberOfVertices;
    string result;
	int** graphRep;

    MyGraph graph;

    do{
        menu();
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch(choice){
            
            case 1:
                cout << "\nEnter a weighted directed graph. \n";
				cout << "First enter the number of vertices: ";
                cin >> numberOfVertices;
				
				cout << "\nEnter the matrix representation of the graph. ";
				cout << "If there is no edge between two vertices, enter 0: \n";
				
				graphRep = new int* [numberOfVertices];
				for (int i = 0; i < numberOfVertices + 1; i++) {
					graphRep[i] = new int[numberOfVertices + 1];
				}
				
				for (int i = 1; i <= numberOfVertices; i++) {
                    for(int j = 1; j <= numberOfVertices; j++){
						cin >> graphRep[i][j];
                    }
                }
				
                graph.MyGraphMatrix(graphRep, numberOfVertices);
                break;

            case 2:
                cout << "Print a weighted directed graph";
                graph.printGraphMatrix();
                break;
			
            case 3:
                cout<< "Enter the start vertex: ";
                cin >> startVertex;
				result = graph.bfs(startVertex);
                if (result.empty())
                    cout << "No such a start vertex\n";
                else
                    cout << "The result for Breadth-First Search (BFS) is: " << result;
                break;
				
            case 4:
                cout<< "Enter the start vertex: ";
                cin >> startVertex;
				result = graph.dfs(startVertex);
                if (result.empty())
                    cout << "No such a start vertex\n";
                else
                    cout << "The result for Depth-First Search (DFS) is: " << result;
                break;
				
            case 5:
                cout << "Make sure you run enough test before you turn it in\n";
                break;
				
            default:
                cout << "Wrong option. Please choose from menu\n";
                break;
				
        }
		
    }while(choice != 5);
    
}
