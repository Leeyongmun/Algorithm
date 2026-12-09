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
int a[200001];
int light[200001];
int ret = 0;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> light[i];
        if (light[i] == 1) {
            ret += a[i];
            a[i] = -a[i];
        }
    }

    int mx = -1e9;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum = max(a[i], sum + a[i]);
        mx = max(mx, sum);
    }

    cout << ret + mx;
}