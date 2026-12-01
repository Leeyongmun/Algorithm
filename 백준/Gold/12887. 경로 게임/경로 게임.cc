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
char a[2][51];
bool visited[2][51];
int ret = 0;
int dy[] = { -1, 0, 1 };
int dx[] = { 0, 1, 0 };

struct State {
    int y, x, c;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
            if (a[i][j] == '.') ret++;
        }
    }

    queue<State> q;
    if (a[0][0] == '.') {
        q.push({ 0, 0, 1 });
        visited[0][0] = true;
    }
    if (a[1][0] == '.') {
        q.push({ 1, 0, 1 });
        visited[0][0] = true;
    }

    while (!q.empty()) {
        State now = q.front();
        q.pop();
        int y = now.y;
        int x = now.x;
        int cnt = now.c;

        if (x == n - 1) {
            cout << ret - cnt;
            return 0;
        }

        for (int i = 0; i < 3; i++) {
            int ny = y + dy[i];
            int nx = x + dx[i];
            if (ny < 0 || ny > 1 || nx > n) continue;
            if (visited[ny][nx] || a[ny][nx] == '#') continue;
            q.push({ ny, nx, cnt + 1 });
            visited[ny][nx] = true;
        }
    }
}