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
int a[200001];
unordered_map<int, int> mp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> k;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int l = 0;
    int ret = 0;

    for (int i = 0; i < n; i++) {
        mp[a[i]]++;
        while (mp[a[i]] > k) {
            mp[a[l]]--;
            l++;
        }
        ret = max(ret, i - l + 1);
    }

    cout << ret;
}