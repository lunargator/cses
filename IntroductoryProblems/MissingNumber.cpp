#include <iostream>
#include <set>  

using namespace std; 
using ll = long long; 

/* 
    Problem: Missing Number
    Section: Introductory Problems 

    Approach: 
    Remove every number given from a set until there is only one left. 

    Time Complexity: O(n * log(n))
    Memory Complexity: O(n) 
*/

void solve() {
    int n; cin >> n; 
    set<int> a; for(int i = 0; i < n; i++) a.insert(i + 1); 
    for(int i = 0; i < n - 1; i++) { int x; cin >> x; a.erase(x); } 
    cout << *a.begin() << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
