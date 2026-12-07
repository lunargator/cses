#include <iostream>
#include <set>  

using namespace std; 
using ll = long long; 

/* 
    Problem: Permutations
    Section: Introductory Problems 

    Approach: 
    (Highest Even) - 1 > 1 for n > 2, so print ascending evens, then odds. Edge case for n = 2 and n = 3. 

    Time Complexity: O(n)
    Memory Complexity: O(1) 
*/

void solve() {
    int n; cin >> n; 
    if(n == 2 || n == 3) { cout << "NO SOLUTION\n"; return; } 
    for(int i = 2; i <= n; i += 2) cout << i << " "; 
    for(int i = 1; i <= n; i += 2) cout << i << " "; 
    cout << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
