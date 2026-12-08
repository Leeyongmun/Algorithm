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

int T;
int n;
string a[100001];

int get_dist(string s1, string s2) {
    int cnt = 0;
    for (int i = 0; i < 4; i++) {
        if (s1[i] != s2[i]) cnt++;
    }
    return cnt;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> T;

    for (int t = 1; t <= T; t++) {
        cin >> n;
        int ret = 1e9;

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if (n > 32) {
            cout << 0 << '\n';
            continue;
        }

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                for (int k = j + 1; k < n; k++) {
                    ret = min(ret, get_dist(a[i], a[j]) + get_dist(a[j], a[k]) + get_dist(a[i], a[k]));
                }
            }
        }

        cout << ret << '\n';
    }
}