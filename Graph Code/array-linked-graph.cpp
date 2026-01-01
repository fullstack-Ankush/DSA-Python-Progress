// Compare Array Based and linked list based implementation of graph in C++ with example

// Array based graph implementation
// Adjancy Matrix
/* Graph is represented using 2D Array 
  Matrix [i][j] = 1 -> edge between vertix i and j 
  matrix [i][j] = 0 -> no edge            
  
  
  */
// #include <iostream>
// using namespace std;

// // int main(){
// //     int v = 4;
// //     int adj[4][4] = {0};

// //     // Adds Edges
// //     adj[0][1] = 1;
// //     adj[1][0] = 1;
// //     adj[0][2] = 1;
// //     adj[2][0] = 1;

// //     // Display Matrix
// //     for(int i=0;i<v;i++){
// //       for(int j =0;j<v;j++){
// //         cout<<adj[i][j]<<" ";
// //       }
// //       cout<<endl;
// //     }
// //     return 0;
// // }

/* Linked list based graph implementation(Adjancency List)
   Concept
   1. Graph is represented using array of linked list
   each vertex stores a list of its adjacent vertices



*/

#include<iostream>
#include<vector>
using namespace std;

int main(){
  int v = 4;
  vector<int> adj[4];

  // Adds Edges
  adj[0].push_back(1);
  adj[1].push_back(0);
  adj[0].push_back(2);
  adj[2].push_back(0);

  // Display Adjacency list
  for (int i = 0; i<v; i++){
    cout<<i<<"->";
    for (int v:adj[i]){
      cout<<v<<" ";
    }
    cout<<endl;
  }
  return 0;

}