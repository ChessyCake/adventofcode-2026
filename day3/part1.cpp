#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> grid;
    string row;

    while(cin >> row) {
        grid.push_back(row);
    }

    int n = grid.size();
    int m = grid[0].size();

    int ans = 0;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(grid[i][j] != '#') continue;
            for(int k = 1; i+k < n && j+k < m; k++) {
                if(grid[i][j+k] == '#' &&
                   grid[i+k][j] == '#' &&
                   grid[i+k][j+k] == '#') {
                    ans++;
                }
            }
        }
    }

    cout << ans << '\n';
}