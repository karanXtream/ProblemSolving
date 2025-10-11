#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<vector<char>> grid = {
        {'a','a','a','a'},
        {'a','b','b','a'},
        {'a','b','b','a'},
        {'a','a','a','a'}
    };

    int rows = grid.size();
    int cols = grid[0].size();

    // Adjacency list: each cell has a unique ID from 0 to rows*cols-1
    vector<vector<int>> adj(rows * cols);

    // Directions: right, left, down, up
    vector<pair<int,int>> dirs = {{0,1},{0,-1},{1,0},{-1,0}};

   

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int id = i * cols + j;  // unique ID for each cell

            // check all 4 neighbors
            for (auto d : dirs) {

              
                int ni = i + d.first;
                int nj = j + d.second;

                // Check bounds
                if (ni >= 0 && ni < rows && nj >= 0 && nj < cols) {
                    // Only connect if characters are the same
                    if (grid[i][j] == grid[ni][nj]) {
                        int nid = ni * cols + nj;
                        adj[id].push_back(nid);
                    }
                }
            }
        }
    }

    // Print adjacency list
    for (int id = 0; id < rows * cols; id++) {
        cout << "Node " << id << " (" << grid[id/cols][id%cols] << "): ";
        for (int neighbor : adj[id]) {
            cout << neighbor << " ";
        }
        cout << "\n";
    }

    return 0;
}
