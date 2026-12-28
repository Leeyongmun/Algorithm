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
bool check[10];
int ret = 0;

bool isCheck(int num) {
    do {
        int x = num % 10;
        if (check[x]) return false;
        num /= 10;
    } while (num > 0);

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        check[x] = true;
    }

    int num = 100;
    int cnt = 0;

    if (n == 100) {
        cout << 0;
        return 0;
    }

    ret = abs(n - 100);

    for (int i = 0; i <= 1000000; i++) {
        if (isCheck(i)) {
            int cnt = to_string(i).size() + abs(n - i);
            ret = min(ret, cnt);
        }
    }

    cout << ret;
}