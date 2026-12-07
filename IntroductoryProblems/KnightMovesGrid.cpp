#include <iostream>
#include <vector> 
#include <set>
#include <queue>

using namespace std; 
using ll = long long; 

const int M = (int) 1e9 + 7; 

/* 
    Problem: Knight Moves Grid
    Section: Introductory Problems 

    Approach: 
    Because small boards don't allow certain moves, no easy formula. Simulate with bfs. 
    

    Time Complexity: O(n^2)
    Memory Complexity: O(n^2) 
*/

vector<int> xc = {1, 1, 2, 2, -1, -1, -2, -2}; 
vector<int> yc = {2, -2, 1, -1, 2, -2, 1, -1}; 

void solve() {
    int n; cin >> n; 
    vector<vector<int>> a(n, vector<int>(n, -1)); a[0][0] = 0; 
    queue<pair<int, int>> q; q.push({0, 0}); 
    while(!q.empty()) { 
        auto [x, y] = q.front(); q.pop(); 
        for(int j = 0; j < xc.size(); j++) {
            int nx = x + xc[j], ny = y + yc[j]; 
            if(0 <= nx && nx < n && 0 <= ny && y < n && a[nx][ny] == -1) a[nx][ny] = a[x][y] + 1, q.push({nx, ny}); 
        }
    }
    for(auto &u : a) { for(auto &p : u) cout << p << ' '; cout << '\n'; } 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
