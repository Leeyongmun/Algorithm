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

int n, m, k;

struct Art {
    int idx, a, b;
};

struct cmp1 {
    bool operator()(const Art& x, const Art& y) const {
        return x.a < y.a;
    }
};

struct cmp2 {
    bool operator()(const Art& x, const Art& y) const {
        return x.b < y.b;
    }
};

unordered_set<int> st;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> m >> k;

    priority_queue<Art, vector<Art>, cmp1> pq1;
    priority_queue<Art, vector<Art>, cmp2> pq2;

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        pq1.push({ i, a, b });
        pq2.push({ i, a, b });
    }

    ll ret = 0;

    for (int i = 0; i < k; i++) {
        Art tmp = pq2.top();
        pq2.pop();

        ret += tmp.a;
        st.insert(tmp.idx);
    }

    int cnt = 0;
    while (cnt < m) {
        Art tmp = pq1.top();
        pq1.pop();

        if (st.count(tmp.idx)) continue;
        cnt++;
        ret += tmp.a;
    }

    cout << ret;
}