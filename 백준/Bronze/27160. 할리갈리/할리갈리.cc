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
unordered_map<string, int> mp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;

    for (int i = 0; i < n; i++) {
        string s;
        int a;
        cin >> s >> a;
        mp[s] += a;
    }

    for (auto p : mp) {
        if (p.second == 5) {
            cout << "YES";
            return 0;
        }
    }

    cout << "NO";
}