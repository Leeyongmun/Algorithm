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

string s;
int l[51];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> s;
    int n = s.size();

    for (int i = 0; i < n; i++) {
        l[i + 1] = l[i] + (s[i] - '0');
    }

    for (int i = n - n % 2; i >= 2; i -= 2) {
        for (int j = 0; j + i <= n; j++) {
            int mid = j + i / 2;

            if (l[mid] - l[j] == l[j + i] - l[mid]) {
                cout << i;
                return 0;
            }
        }
    }
    cout << 0;
}