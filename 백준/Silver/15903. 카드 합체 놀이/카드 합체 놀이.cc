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
priority_queue<ll, vector<ll>, greater<>> pq;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        pq.push(x);
    }

    for (int i = 0; i < m; i++) {
        ll a = pq.top();
        pq.pop();

        ll b = pq.top();
        pq.pop();

        pq.push(a + b);
        pq.push(a + b);
    }

    ll ret = 0;

    while (!pq.empty()) {
        ret += pq.top();
        pq.pop();
    }

    cout << ret;
}