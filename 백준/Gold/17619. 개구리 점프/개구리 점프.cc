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

struct Stick {
    int s, e, idx;

    bool operator < (const Stick& other) const {
        return s < other.s;
    }
};

int n, q;
vector<Stick> v;
int parent[100001];

int find(int x) {
    if (x == parent[x]) return x;
    return parent[x] = find(parent[x]);
}

void merge(int x, int y) {
    x = find(x);
    y = find(y);
    if (x == y) return;
    parent[y] = x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> q;

    for (int i = 1; i <= n; i++) {
        parent[i] = i;
    }

    for (int i = 1; i <= n; i++) {
        int s, e, y;
        cin >> s >> e >> y;
        v.push_back({ s, e, i });
    }

    sort(v.begin(), v.end());

    Stick now = v[0];

    for (int i = 1; i < n; i++) {
        if (now.e < v[i].s) {
            now = v[i];
            continue;
        }
        merge(now.idx, v[i].idx);
        now.s = min(now.s, v[i].s);
        now.e = max(now.e, v[i].e);
    }

    for (int i = 0; i < q; i++) {
        int a, b;
        cin >> a >> b;
        if (find(a) == find(b)) cout << 1 << '\n';
        else cout << 0 << '\n';
    }
}