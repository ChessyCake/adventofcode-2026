#include <bits/stdc++.h>
using namespace std;

int main() {
    string pattern = "roygbv";

    string inp;
    cin >> inp;

    int n = inp.length();
    unordered_map<char, int> mp;

    for(char& c: inp){
        mp[c]++;
    }

    int points = 5;
    
    int j = 0;

    int ans = 0;
    while(n > 0){
        if(inp.find(pattern[j]) != string::npos){
            n -= mp[pattern[j]];
            j--;
            ans += points * mp[pattern[j]];
            points = 5;
        } else {
            j--;
            points--;
        }
    }

    cout << ans << "\n";
}