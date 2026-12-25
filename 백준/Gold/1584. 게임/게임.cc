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
int a[501][501];
int dy[] = { -1, 0, 1, 0 };
int dx[] = { 0, 1, 0, -1 };
int visited[501][501];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;

    for (int i = 0; i < n; i++) {
        int a1, a2, b1, b2;
        cin >> a1 >> b1 >> a2 >> b2;
        
        int N = max(a1, a2);
        int M = max(b1, b2);

        for (int k = min(a1, a2); k <= N; k++) {
            for (int l = min(b1, b2); l <= M; l++) {
                a[k][l] = 1;
            }
        }
    }

    cin >> m;

    for (int i = 0; i < m; i++) {
        int a1, a2, b1, b2;
        cin >> a1 >> b1 >> a2 >> b2;

        int N = max(a1, a2);
        int M = max(b1, b2);

        for (int k = min(a1, a2); k <= N; k++) {
            for (int l = min(b1, b2); l <= M; l++) {
                a[k][l] = 2;
            }
        }
    }

    fill(&visited[0][0], &visited[0][0] + 501 * 501, -1);

    deque<pair<int, int>> q;
    visited[0][0] = 0;
    q.push_front({ 0, 0 });

    while (!q.empty()) {
        int y = q.front().first;
        int x = q.front().second;
        q.pop_front();

        if (y == 500 && x == 500) {
            cout << visited[y][x];
            return 0;
        }

        for (int i = 0; i < 4; i++) {
            int ny = y + dy[i];
            int nx = x + dx[i];
            if (ny < 0 || nx < 0 || ny > 500 || nx > 500) continue;
            if (visited[ny][nx] != -1 || a[ny][nx] == 2) continue;
            if (a[ny][nx] == 0) {
                visited[ny][nx] = visited[y][x];
                q.push_front({ ny, nx });
            }
            else if (a[ny][nx] == 1) {
                visited[ny][nx] = visited[y][x] + 1;
                q.push_back({ ny, nx });
            }
        }
    }

    cout << -1;
}