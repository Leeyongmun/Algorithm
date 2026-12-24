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

const int MOD = 1000000007;
int n, m;
int parent[200001];
int cnt[200001];

int find(int x) {
    if (x == parent[x]) return x;
    return parent[x] = find(parent[x]);
}

void merge(int x, int y) {
    x = find(x);
    y = find(y);
    if (x == y) return;
    cnt[x] += cnt[y];
    parent[y] = x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> m;

    for (int i = 0; i <= n; i++) {
        parent[i] = i;
        cnt[i] = 1;
    }

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        merge(a, b);
    }

    ll ret = 1;
    unordered_set<int> st;

    for (int i = 1; i <= n; i++) {
        int x = find(i);
        if (st.count(x)) continue;
        st.insert(x);
        ret = (ret * cnt[x]) % MOD;
    }

    cout << ret;
}