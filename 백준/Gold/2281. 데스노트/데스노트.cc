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

int n, m;
int a[1001];
int dp[1002];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> m;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
        dp[i] = 987654321;
        int used = 0;

        for (int j = i; j >= 1; j--) {
            used += a[j];

            if (j != i) used++;
            if (used > m) break;

            int remain = m - used;
            int cost = (i == n ? 0 : remain * remain);

            dp[i] = min(dp[i], dp[j - 1] + cost);
        }
    }

    cout << dp[n];
}