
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

    vector<pair<int,int>> trees;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(grid[i][j] == '#') {
                trees.push_back({i, j});
            }
        }
    }

    long long ans = 0;

    int k = trees.size();
    for(int p = 0; p < k; p++) {
        for(int q = 0; q < k; q++) {

            if(p == q) continue;

            auto [i, j] = trees[p];
            auto [x, y] = trees[q];

            int a = x - i;
            int b = y - j;

            int ci = i - b;
            int cj = j + a;

            int di = x - b;
            int dj = y + a;

            if(ci < 0 || ci >= n ||
               cj < 0 || cj >= m ||
               di < 0 || di >= n ||
               dj < 0 || dj >= m) {
                continue;
            }

            if(grid[ci][cj] == '#' &&
               grid[di][dj] == '#') {
                ans++;
            }
        }
    }

    cout << ans / 4 << '\n';
}
