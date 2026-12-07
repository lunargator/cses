#include <iostream>
#include <functional>
#include <map>

using namespace std; 
using ll = long long; 

/* 
    Problem: Creating Strings
    Section: Introductory Problems 

    Approach: 
    Recursively try to make every string letter by letter. Use a map to overcount. 
    

    Time Complexity: O(n!)
    Memory Complexity: O(n) 
*/


void solve() {
    string z; cin >> z; 
    vector<string> ans; 
    function<void(map<char, int>&, string)> go = [&](map<char, int> &a, string x) -> void { 
        if(x.size() == z.size()) return void(ans.push_back(x)); 
        for(auto &u : a) { if(u.second-- > 0) go(a, x + u.first); u.second++; } 
    };
    map<char, int> a; for(auto &u : z) a[u]++; 
    go(a, ""); 
    cout << ans.size() << '\n'; for(auto &u : ans) cout << u << '\n'; 
}

int main() { 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1; 
    // cin >> t; 
    while(t--) solve(); 
}
