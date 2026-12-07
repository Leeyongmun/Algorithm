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

int n, m;
int diff[1401];
int a[701][701];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> m >> n;

    for (int i = 0; i < n; i++) {
        int a, b, c;
        cin >> a >> b >> c;

        diff[a]++;
        diff[a + b]++;
    }

    for (int i = 1; i < 2 * m - 1; i++) {
        diff[i] += diff[i - 1];
    }

    int idx = 0;
    for (int i = m - 1; i >= 0; i--) {
        a[i][0] += diff[idx++];
    }

    for (int i = 1; i < m; i++) {
        a[0][i] += diff[idx++];
    }

    for (int i = 1; i < m; i++) {
        for (int j = 1; j < m; j++) {
            a[i][j] += max(a[i][j - 1], max(a[i - 1][j - 1], a[i - 1][j]));
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            cout << a[i][j] + 1 << ' ';
        }
        cout << '\n';
    }
}