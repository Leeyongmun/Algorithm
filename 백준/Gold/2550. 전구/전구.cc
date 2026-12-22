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

int n;
int num[10001];
int a[10001];
int dp[10001];
int trace[10001];
int ret = 0;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a[x] = i;
    }

    int idx = 0;
    dp[0] = a[num[0]];

    for (int i = 1; i < n; i++) {
        if (dp[idx] < a[num[i]]) {
            dp[++idx] = a[num[i]];
            trace[i] = idx;
        }
        else {
            int tmp = lower_bound(dp, dp + idx + 1, a[num[i]]) - dp;
            dp[tmp] = a[num[i]];
            trace[i] = tmp;
        }
    }

    cout << idx + 1 << '\n';
    vector<int> v;

    for (int i = n - 1; i >= 0; i--) {
        if (trace[i] == idx) {
            v.push_back(num[i]);
            idx--;
        }
        if (idx < 0) break;
    }

    sort(v.begin(), v.end());

    for (int x : v) {
        cout << x << ' ';
    }
}