#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int INF = 1e9;

int tsp_dp(int N, vector<vector<int>>& C) {
    vector<vector<int>> dp(1 << N, vector<int>(N, INF));
    dp[1][0] = 0;

    for (int mask = 1; mask < (1 << N); ++mask) {
        for (int u = 0; u < N; ++u) {
            if (mask & (1 << u)) {
                for (int v = 0; v < N; ++v) {
                    if (v != u && (mask & (1 << v))) {
                        dp[mask][u] = min(dp[mask][u], dp[mask ^ (1 << u)][v] + C[v][u]);
                    }
                }
            }
        }
    }

    int ans = INF;
    for (int u = 1; u < N; ++u) {
        ans = min(ans, dp[(1 << N) - 1][u] + C[u][0]);
    }
    return ans;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<vector<int>> C(N, vector<int>(N));
        for (int i = 0; i < N; ++i) {
            for (int j = 0; j < N; ++j) {
                cin >> C[i][j];
            }
        }
        cout << tsp_dp(N, C) << endl;
    }
    return 0;
}
