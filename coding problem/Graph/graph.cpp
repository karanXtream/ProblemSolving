#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 3;
    vector<pair<int,int>> trust = {{1, 3}, {2, 3}}; // use pair instead of vector
    cout << trust.size();

    vector<vector<int>> adj(n + 1);

    for (auto &e : trust) {
   
        adj[e.first].push_back(e.second);
        adj[e.second].push_back(e.first);
    }

    // Print adjacency list
    for (int i = 1; i <= n; i++) {
        cout << "Node " << i << " -> ";
        for (int neighbor : adj[i]) {
            cout << neighbor << " ";
        }
        cout << "\n";
    }

    return 0;
}
