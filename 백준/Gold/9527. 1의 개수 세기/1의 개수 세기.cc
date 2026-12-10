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

ll a, b;

ll count_bit(ll n) {
    ll sum = 0;
    ll m = n + 1;

    for (ll i = 1; i <= n; i *= 2) {
        ll cycle = i * 2;

        sum += (m / cycle) * i;
        sum += max(0LL, m % cycle - i);
    }

    return sum;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> a >> b;

    cout << count_bit(b) - count_bit(a - 1);
}