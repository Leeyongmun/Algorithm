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

int n, m, k, x;
vector<int> graph[300001];
int dist[300001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> m >> k >> x;

    memset(dist, -1, sizeof(dist));

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        graph[a].push_back(b);
    }

    queue<int> q;
    dist[x] = 0;
    q.push(x);

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (int next : graph[cur]) {
            if (dist[next] != -1) continue;
            q.push(next);
            dist[next] = dist[cur] + 1;
        }
    }

    vector<int> ret;

    for (int i = 1; i <= n; i++) {
        if (dist[i] == k) ret.push_back(i);
    }

    if (ret.size() == 0) {
        cout << -1;
        return 0;
    }

    for (int num : ret) {
        cout << num << '\n';
    }
}