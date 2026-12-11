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
vector<pair<int, int>> white, black;
bool check1[20], check2[20];

void solve(vector<pair<int,int>> &v, int cnt, int idx, int& ret) {
    ret = max(ret, cnt);

    for (int i = idx; i < v.size(); i++) {
        int y = v[i].first;
        int x = v[i].second;
        if (check1[y + x] || check2[y - x + n - 1]) continue;
        check1[y + x] = true;
        check2[y - x + n - 1] = true;
        solve(v, cnt + 1, i + 1, ret);
        check1[y + x] = false;
        check2[y - x + n - 1] = false;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int p;
            cin >> p;
            if (p == 0) continue;
            if ((i + j) % 2 == 0) white.push_back({ i, j });
            else black.push_back({ i, j });
        }
    }

    int mx1 = 0, mx2 = 0;
    solve(white, 0, 0, mx1);
    solve(black, 0, 0, mx2);

    cout << mx1 + mx2;
}