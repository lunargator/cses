#include <iostream>
#include <vector> 
#include <set>
#include <queue>

using namespace std; 
using ll = long long; 

const int M = (int) 1e9 + 7; 

/* 
    Problem: Grid Coloring I
    Section: Introductory Problems 

    Approach: 
    Cell != a[i][i] or ans[i - 1][j] or ans[i][j - 1]
    

    Time Complexity: O(n^2)
    Memory Complexity: O(n^2) 
*/


void solve() {
    int n, m; cin >> n >> m; 
    vector<string> a(n); for(auto & u : a) cin >> u; 
    vector<string> ans(n);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            set<char> cur = {'A', 'B', 'C', 'D'}; 
            cur.erase(a[i][j]); 
            if(i > 0) cur.erase(ans[i - 1][j]); 
            if(j > 0) cur.erase(ans[i][j - 1]); 
            ans[i] += *cur.begin(); 
        }
    }
    for(auto &u : ans) cout << u << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
