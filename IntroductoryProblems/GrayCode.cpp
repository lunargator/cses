#include <iostream>
#include <set>  
#include <vector> 

using namespace std; 
using ll = long long; 

/* 
    Problem: Gray Code
    Section: Introductory Problems 

    Approach: 
    Check if each bit is between a certain amount modulo a power of two. 
    

    Time Complexity: O(2^n * n)
    Memory Complexity: O(1) 
*/


void solve() {
    int n; cin >> n; 
    for(int i = 0; i < (1 << n); i++) {
        for(int j = n - 1; j >= 0; j--) cout << ((1 << j) <= (i % (1 << (j + 2))) && (i % (1 << (j + 2))) < 3 * (1 << j)); 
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
