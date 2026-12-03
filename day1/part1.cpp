#include <bits/stdc++.h>
using namespace std;

int main(){
    int i;
    unordered_map<int, int> mp;
    while(cin >> i){
        mp[i]++;
    }

    vector<pair<int, int>> p(mp.begin(), mp.end());

    sort(p.begin(), p.end(), [](const auto& a, const auto& b) {
            if (a.second != b.second)
                return a.second > b.second;
        return a.first < b.first;
    });

    int count = 0;

    long long ans = 1;
    for(const auto&[key, val]: p){
        if(count>=3){
            break;
        }
        count++;
        ans *= key;
    }

    cout << ans << "\n";
    
}