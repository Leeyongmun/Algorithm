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

int n, k, d;
int cnt[31];

struct Student {
    int m, s, idx;

    bool operator < (const Student& other) const {
        return s < other.s;
    }
};

vector<Student> student;
vector<int> v[100001];
int ret = 0;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> k >> d;

    for (int i = 0; i < n; i++) {
        int m, s;
        cin >> m >> s;
        for (int j = 0; j < m; j++) {
            int x;
            cin >> x;
            v[i].push_back(x);
        }
        student.push_back({ m, s, i });
    }

    sort(student.begin(), student.end());

    int l = 0;

    for (int r = 0; r < n; r++) {
        while (student[r].s - student[l].s > d) {
            int idx = student[l].idx;
            for (int i = 0; i < v[idx].size(); i++) {
                cnt[v[idx][i]]--;
            }
            l++;
        }

        int idx = student[r].idx;
        for (int i = 0; i < v[idx].size(); i++) {
            cnt[v[idx][i]]++;
        }

        int gSize = r - l + 1;
        int a = 0;

        for (int i = 1; i <= k; i++) {
            if (cnt[i] > 0 && cnt[i] != gSize) a++;
        }

        ret = max(ret, a * gSize);
    }

    cout << ret;
}