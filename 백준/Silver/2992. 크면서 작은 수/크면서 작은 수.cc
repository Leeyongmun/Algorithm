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
string x;
int x_num;
int cnt[10];
int ret = 1000000;

void solve(int cur, string s) {
    if (cur == n) {
        int num = stoi(s);
        if (s <= x) return;
        ret = min(ret, num);
        return;
    }

    for (int i = 0; i <= 9; i++) {
        if (cur == 0 && i == 0) continue;
        if (cnt[i]) {
            cnt[i]--;
            solve(cur + 1, s + char(i + '0'));
            cnt[i]++;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> x;
    n = x.size();
    x_num = stoi(x);

    for (int i = 0; i < n; i++) {
        cnt[x[i] - '0']++;
    }

    solve(0, "");

    if (ret == 1000000) cout << 0;
    else cout << ret;
}