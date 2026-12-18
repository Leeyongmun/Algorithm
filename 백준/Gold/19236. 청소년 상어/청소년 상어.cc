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

struct Fish {
    int y, x, d;
    bool alive;
};

Fish fish[17];
int a[5][5];
int dy[] = { -1, -1, 0, 1, 1, 1, 0, -1 };
int dx[] = { 0, -1, -1, -1, 0, 1, 1, 1 };
int ret = 0;

void move_fish(int sy, int sx) {
    for (int i = 1; i <= 16; i++) {
        if (!fish[i].alive) continue;
        int y = fish[i].y;
        int x = fish[i].x;
        int d = fish[i].d;

        for (int j = 0; j < 8; j++) {
            int ny = y + dy[(d + j) % 8];
            int nx = x + dx[(d + j) % 8];
            if (ny < 1 || nx < 1 || ny > 4 || nx > 4) continue;
            if (ny == sy && nx == sx) continue;
            if (a[ny][nx] != 0) {
                int n = a[ny][nx];
                fish[n].y = y;
                fish[n].x = x;
            }
            swap(a[y][x], a[ny][nx]);
            fish[i].y = ny;
            fish[i].x = nx;
            fish[i].d = (d + j) % 8;
            break;
        }
    }
}

void solve(int sy, int sx, int sum) {
    int num = a[sy][sx];
    sum += num;

    ret = max(ret, sum);

    int sd = fish[num].d;
    int y = sy, x = sx;

    a[sy][sx] = 0;
    fish[num].alive = false;

    move_fish(sy, sx);

    Fish tmp_fish[17];
    int tmp_a[5][5];

    memcpy(tmp_fish, fish, sizeof(fish));
    memcpy(tmp_a, a, sizeof(a));

    while (true) {
        y += dy[sd];
        x += dx[sd];

        if (y < 1 || x < 1 || y > 4 || x > 4) break;
        if (a[y][x] == 0) continue;

        solve(y, x, sum);

        memcpy(fish, tmp_fish, sizeof(fish));
        memcpy(a, tmp_a, sizeof(a));
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= 4; j++) {
            int s, d;
            cin >> s >> d;
            fish[s] = { i, j, d - 1, true };
            a[i][j] = s;
        }
    }

    solve(1, 1, 0);

    cout << ret;
}