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

int n, k, s;
priority_queue<pair<int, int>> r, l;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> k >> s;

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        if (a < s) {
            l.push({ s - a, b });
        }
        else {
            r.push({ a - s, b });
        }
    }

    int ret = 0;

    while (!l.empty()) {
        int d = l.top().first;
        
        ret += 2 * d;

        int remain = k;

        while (!l.empty() && remain > 0) {
            int dist = l.top().first;
            int cnt = l.top().second;
            if (remain >= cnt) {
                remain -= cnt;
                l.pop();
            }
            else {
                cnt -= remain;
                remain = 0;
                l.pop();
                l.push({ dist, cnt });
            }
        }
    }

    while (!r.empty()) {
        int d = r.top().first;

        ret += 2 * d;

        int remain = k;

        while (!r.empty() && remain > 0) {
            int dist = r.top().first;
            int cnt = r.top().second;
            if (remain >= cnt) {
                remain -= cnt;
                r.pop();
            }
            else {
                cnt -= remain;
                remain = 0;
                r.pop();
                r.push({ dist, cnt });
            }
        }
    }

    cout << ret;
}