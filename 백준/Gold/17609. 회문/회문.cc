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

bool is_palindrome(const string& s, int l, int r) {
    while (l < r) {
        if (s[l] != s[r]) return false;
        l++;
        r--;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> T;
    
    while (T--) {
        string s;
        cin >> s;

        int l = 0;
        int r = s.size() - 1;

        int ret = -1;

        while (l < r) {
            if (s[l] == s[r]) {
                l++;
                r--;
            }
            else {
                if (is_palindrome(s, l + 1, r) || is_palindrome(s, l, r - 1)) ret = 1;
                else ret = 2;
                break;
            }
        }
        if (ret == -1) ret = 0;

        cout << ret << '\n';
    }
}