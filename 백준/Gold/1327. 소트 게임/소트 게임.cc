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

int n, k;
vector<char> v;
string s;
unordered_map<string, int> mp;

void reverse_string(string& tmp, int idx) {
    int l = idx;
    int r = idx + k - 1;
    while (l < r) {
        swap(tmp[l], tmp[r]);
        l++;
        r--;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    cin >> n >> k;
    char c;
    
    for (int i = 0; i < n; i++) {
        cin >> c;
        s += c;
        v.push_back(c);
    }

    sort(v.begin(), v.end());
    string ss = "";
    for (int i = 0; i < v.size(); i++) {
        ss += v[i];
    }

    queue<string> q;
    mp[s] = 0;
    q.push(s);

    while (!q.empty()) {
        string cur = q.front();
        q.pop();

        if (cur == ss) break;

        for (int i = 0; i < n - k + 1; i++) {
            string tmp = cur;
            reverse_string(tmp, i);
            if (mp.count(tmp)) continue;
            mp[tmp] = mp[cur] + 1;
            q.push(tmp);
        }
    }

    if (mp.count(ss)) cout << mp[ss];
    else cout << -1;
}