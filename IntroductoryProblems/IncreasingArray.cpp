#include <iostream>
#include <set>  

using namespace std; 
using ll = long long; 

/* 
    Problem: Increasing Array
    Section: Introductory Problems 

    Approach: 
    Find the highest number before and calculate the difference for each element. 

    Time Complexity: O(n)
    Memory Complexity: O(1) 
*/

void solve() {
    int n; cin >> n; 
    ll prev = 0, cur = 0, an = 0; 
    for(int i = 0; i < n; i++) { cin >> cur; if(cur < prev) an += prev - cur; else prev = cur; }
    cout << an << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
