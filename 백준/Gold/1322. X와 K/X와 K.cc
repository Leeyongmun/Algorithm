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

ll x, k;
ll ret = 0;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> x >> k;

    for (int i = 0; ; i++) {
        if (x & (1LL << i)) continue;

        if (k & 1) {
            ret |= (1LL << i);
        }

        k >>= 1;

        if (k == 0) break;
    }

    cout << ret;
}