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
int ret = 0;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> k;

    int l = 1;
    int r = 1e9;

    while (l <= r) {
        int mid = (l + r) / 2;
        int cnt = 0;
        for (int i = 1; i <= n; i++) {
            cnt += min(n, mid / i);
        }

        if (cnt >= k) {
            ret = mid;
            r = mid - 1;
        }
        else {
            l = mid + 1;
        }
    }

    cout << ret;
}