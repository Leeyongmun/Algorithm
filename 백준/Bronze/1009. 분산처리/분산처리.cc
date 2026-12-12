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

int T;
int a, b;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> T;

    for (int t = 1; t <= T; t++) {
        cin >> a >> b;

        int num = 1;

        for (int i = 1; i <= b; i++) {
            num = (num * a) % 10;
        }

        if (num == 0) cout << 10 << '\n';
        else cout << num << '\n';
    }
}