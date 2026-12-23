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

int T;
bool dp[201][201];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> T;

    for (int t = 1; t <= T; t++) {
        string a, b, c;
        cin >> a >> b >> c;

        int n = a.size();
        int m = b.size();

        memset(dp, false, sizeof(dp));

        dp[0][0] = true;

        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= m; j++) {
                if (i > 0 && dp[i - 1][j] && a[i - 1] == c[i - 1 + j]) {
                    dp[i][j] = true;
                }
                if (j > 0 && dp[i][j - 1] && b[j - 1] == c[j - 1 + i]) {
                    dp[i][j] = true;
                }
            }
        }

        cout << "Data set " << t << ": " << (dp[n][m] ? "yes" : "no") << '\n';
    }
}