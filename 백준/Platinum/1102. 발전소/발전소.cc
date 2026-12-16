#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<unordered_set>
#include<unordered_map>
#include<set>
#include<map>
#include<stack>
#include<cctype>
#include<string>
#include<sstream>
#include<climits>
#include<cstring>
using namespace std;
using ll = long long;

const int INF = 1e9;
int n;
int a[17][17];
string s;
int mask = 0;
int p;
int dp[1 << 16];
int ret = INF;

int count_bits(int mask) {
    int cnt = 0;

    while (mask > 0) {
        mask &= (mask - 1);
        cnt++;
    }

    return cnt;
}

int solve(int mask) {
    if (count_bits(mask) >= p) return 0;

    if (dp[mask] != -1) return dp[mask];

    dp[mask] = INF;

    for (int i = 0; i < n; i++) {
        if (!(mask & (1 << i))) continue;

        for (int j = 0; j < n; j++) {
            if (mask & (1 << j)) continue;

            dp[mask] = min(dp[mask], a[i][j] + solve(mask | (1 << j)));
        }
    }

    return dp[mask];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    cin >> s >> p;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'Y') mask |= (1 << i);
    }

    if (count_bits(mask) > p) {
        cout << 0;
        return 0;
    }

    memset(dp, -1, sizeof(dp));

    ret = solve(mask);

    cout << (ret == INF ? -1 : ret);
}