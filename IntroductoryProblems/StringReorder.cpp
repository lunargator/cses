#include <iostream>
#include <vector> 
#include <set>
#include <map> 

using namespace std; 
using ll = long long; 

/* 
    Problem: String Reorder
    Section: Introductory Problems 

    Approach: 
    Use a character if you have to. Otherwise, use the lowest lexicographical one. 
    

    Time Complexity: O(n * log(n))
    Memory Complexity: O(n) 
*/


void solve() {
    string z; cin >> z; 
    set<pair<int, char>> mx; map<char, int> ct; 
    for(auto &u : z) mx.erase({ct[u]++, u}), mx.insert({ct[u], u}); 
    if(mx.rbegin()->first * 2 > z.size() + 1) return void(cout << -1 << '\n'); 
    char last = '.'; 
    for(int n = z.size(); n; n--) {
        if(mx.rbegin()->first * 2 == n + 1) cout << (last = mx.rbegin()->second); 
        else if(last == ct.begin()->first) cout << (last = next(ct.begin())->first); 
        else cout << (last = ct.begin()->first); 
        mx.erase({ct[last], last}); 
        if(--ct[last] == 0) ct.erase(last); 
        else mx.insert({ct[last], last}); 
    }
    cout << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
