#include <iostream>
#include <set>  
#include <vector> 

using namespace std; 
using ll = long long; 

/* 
    Problem: Palindrome Reorder
    Section: Introductory Problems 

    Approach: 
    Store count of each letter. Only one may be odd. Print out sandwich style. 

    Time Complexity: O(n)
    Memory Complexity: O(n) 
*/


int C = 26; 

void solve() {
    string z; cin >> z; 
    vector<int> b(C, 0); int ct = 0; 
    for(auto &u : z) ct += (++b[u - 'A'] & 1 ? 1 : -1); 
    if(ct > 1) return void(cout << "NO SOLUTION\n"); 
    for(int i = 0; i < C; i++) for(int j = 0; j < b[i] / 2; j++) cout << (char) ('A' + i); 
    for(int i = 0; i < C; i++) if(b[i] & 1) cout << (char) ('A' + i); 
    for(int i = C - 1; i >= 0; i--) for(int j = 0; j < b[i] / 2; j++) cout << (char) ('A' + i); 
    cout << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
