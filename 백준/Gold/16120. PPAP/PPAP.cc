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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> s;

    vector<char> v;

    for (int i = 0; i < s.size(); i++) {
        v.push_back(s[i]);
        if (v.size() < 4) continue;
        int idx = v.size();

        if (v[idx - 1] == 'P' && v[idx - 2] == 'A' && v[idx - 3] == 'P' && v[idx - 4] == 'P') {
            v.pop_back();
            v.pop_back();
            v.pop_back();
        }
    }

    if (v.size() == 1 && v[0] == 'P') cout << "PPAP";
    else cout << "NP";
}