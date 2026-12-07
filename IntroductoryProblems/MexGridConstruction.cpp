#include <iostream>
#include <vector> 
#include <set>

using namespace std; 
using ll = long long; 

const int M = (int) 1e9 + 7; 

/* 
    Problem: Mex Grid Construction
    Section: Introductory Problems 

    Approach: 
    Store the elements in all columns. Iterate on each row and calculate change in mex. 
    

    Time Complexity: O(n^3 * log(n))
    Memory Complexity: O(n^2) 
*/

int N = (int) 8; 

void solve() {
    int n; cin >> n; 
    vector<set<int>> a(n); 
    for(int i = 0; i < n; i++) {
        set<int> cur; 
        for(int j = 0; j < n; j++) {
            int x = 0; while(a[j].find(x) != a[j].end() || cur.find(x) != cur.end()) x++;  
            cout << x << ' '; 
            cur.insert(x), a[j].insert(x); 
        }
        cout << '\n'; 
    }
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
