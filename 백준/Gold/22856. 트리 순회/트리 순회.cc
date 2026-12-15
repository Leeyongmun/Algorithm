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
int l[100001], r[100001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;

    for (int i = 0; i < n; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        l[a] = b;
        r[a] = c;
    }

    int ret = 2 * (n - 1);
    int cur = 1;

    while (r[cur] != -1) {
        cur = r[cur];
        ret--;
    }

    cout << ret;
}