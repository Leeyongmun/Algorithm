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

int n, k, r;
bool road[101][101][4];
int dy[] = { -1, 0, 1, 0 };
int dx[] = { 0, 1, 0, -1 };
vector<pair<int, int>> v;
bool visited[101][101];

void bfs(int sy, int sx) {
    fill(&visited[0][0], &visited[0][0] + 101 * 101, false);
    queue<pair<int, int>> q;
    q.push({ sy, sx });
    visited[sy][sx] = true;

    while (!q.empty()) {
        int y = q.front().first;
        int x = q.front().second;
        q.pop();

        for (int i = 0; i < 4; i++) {
            if (road[y][x][i]) continue;
            int ny = y + dy[i];
            int nx = x + dx[i];

            if (ny < 1 || nx < 1 || ny > n || nx > n) continue;
            if (visited[ny][nx]) continue;
            q.push({ ny, nx });
            visited[ny][nx] = true;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n >> k >> r;

    for (int i = 0; i < r; i++) {
        int sy, sx, ey, ex;
        cin >> sy >> sx >> ey >> ex;
        if (sy > ey) {
            road[sy][sx][0] = true;
            road[ey][ex][2] = true;
        }
        else if (sx < ex) {
            road[sy][sx][1] = true;
            road[ey][ex][3] = true;
        }
        else if (sy < ey) {
            road[sy][sx][2] = true;
            road[ey][ex][0] = true;
        }
        else {
            road[sy][sx][3] = true;
            road[ey][ex][1] = true;
        }
    }

    for (int i = 0; i < k; i++) {
        int y, x;
        cin >> y >> x;
        v.push_back({ y, x });
    }

    int cnt = 0;

    for (int i = 0; i < k; i++) {
        bfs(v[i].first, v[i].second);
        for (int j = i + 1; j < k; j++) {
            if (!visited[v[j].first][v[j].second]) cnt++;
        }
    }

    cout << cnt;
}