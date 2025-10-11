#include <bits/stdc++.h>
using namespace std;

// DFS helper function
void dfsHelper(int s, vector<int>& vis, vector<vector<int>>& g, vector<int>& ans) {
    vis[s] = 1;
    ans.push_back(s);

    for (auto ng : g[s]) {
        if (vis[ng] == 0) {
            dfsHelper(ng, vis, g, ans);
        }
    }
}

// Main DFS function
vector<int> dfs(vector<vector<int>>& adj) {
    int n = adj.size();
    vector<int> result;
    vector<int> vis(n, 0);

   

    dfsHelper(0, vis, adj, result);
   
    return result;
}

int main() {
    // Example adjacency list
    vector<vector<int>> adj = { {2, 3, 1},  {0},   {0, 4},  {0},   {2}  };

    vector<int> result = dfs(adj);

    cout << "DFS traversal: ";
    for (int node : result) {
        cout << node << " ";
    }
    cout << endl;

    return 0;
}
