#include <iostream>
#include <set>  

using namespace std; 
using ll = long long; 

/* 
    Problem: Repetitions
    Section: Introductory Problems 

    Approach: 
    Maintain current and max length on a single pass through. 

    Time Complexity: O(n)
    Memory Complexity: O(n) 
*/

void solve() {
    string z; cin >> z; 
    int cur = 1, an = 1; 
    for(int i = 1; i < z.size(); i++) { if(z[i - 1] != z[i]) cur = 0; an = max(an, ++cur); } 
    cout << an << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
