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

const int INF = 1e9;
int n;
int a[100001];
int psum[100001];
int ret = 0;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;

    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        psum[i] = psum[i - 1] + a[i];
    }

    int sum = psum[n];

    int l = 0; int r = 1;

    while (r < n) {
        int tmp = psum[r] - psum[l];
        int val = min(tmp, sum - tmp);
        ret = max(ret, val);
        if (tmp < sum - tmp) r++;
        else if (tmp == sum - tmp) break;
        else l++;
    }

    cout << ret;
}