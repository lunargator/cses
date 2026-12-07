#include <iostream>
#include <set>  
#include <vector> 

using namespace std; 
using ll = long long; 

/* 
    Problem: Two Sets
    Section: Introductory Problems 

    Approach: 
    Partition into one set with half sum, then its compliment. Use a greedy approach with largest non-used number. 

    Time Complexity: O(n)
    Memory Complexity: O(n) 
*/

void solve() {
    ll n; cin >> n; 
    if(n % 4 == 1 || n % 4 == 2) return void(cout << "NO\n"); 
    cout << "YES\n"; 
    vector<bool> b(n, false); ll cur = n * (n + 1) / 4; 
    vector<int> ans[2]; 
    for(int i = n; i >= 1; i--) { if(i <= cur) cur -= i, b[i - 1] = true, ans[0].push_back(i); }  
    for(int i = n; i >= 1; i--) { if(!b[i - 1]) ans[1].push_back(i); } 
    for(auto &u : ans) { cout << u.size() << '\n'; for(auto &p : u) cout << p << ' '; cout << '\n'; }
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
