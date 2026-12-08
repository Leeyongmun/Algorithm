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

int n, d;
vector<pair<int, int>> v;
priority_queue<int, vector<int>, greater<>> pq;
int ret = 0;

bool cmp(pair<int, int> a, pair<int, int> b) {
    return a.second < b.second;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        v.push_back({ min(a, b), max(a, b) });
    }

    cin >> d;

    sort(v.begin(), v.end(), cmp);

    for (int i = 0; i < v.size(); i++) {
        if (v[i].second - v[i].first > d) continue;

        int l = v[i].second - d;

        while (!pq.empty() && pq.top() < l) {
            pq.pop();
        }
        
        pq.push(v[i].first);

        ret = max(ret, (int)pq.size());
    }

    cout << ret;
}