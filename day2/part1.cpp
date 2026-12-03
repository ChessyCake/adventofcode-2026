#include <bits/stdc++.h>
using namespace std;

int main(){
    string str = "roygbv";

    string dist;
    cin >> dist;

    int i = 0;

    int ans = 0;
    int j = 0;

    int prev = 0;
        for (int i = 1; j < dist.size(); i++) {
            int pos = i % 6;

            if (str[pos] == dist[j]) {
                ans += i - prev;
                prev = i;
                j++;
            }
        }

    cout << ans << "\n";
}