#include <bits/stdc++.h>
using namespace std;

const int INF = 2000500;

int main() {
    int n, k;
    cin >> n >> k;
    int qx, qy;
    cin >> qx >> qy;

    vector<vector<int>> obs(k, vector<int>(2));
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < 2; j++) cin >> obs[i][j];
    }

    vector<pair<int, int>> dir = {
        {0, 1}, {0, -1}, {1, 0}, {-1, 0},
        {1, 1}, {1, -1}, {-1, 1}, {-1, -1}
    };

    int ans = 0;

    
    for (int d = 0; d < 8; d++) {
        int dx = dir[d].first, dy = dir[d].second;
/*
    
q(m) = q + m (dx, dy)
m(dx, dy) = O - q

(dx, dy) = (O - q) / m = (ox-qx)/m, (oy-qy)/m

dx = (ox - qx) / m

m = (ox - qx) / dx

dy = (oy - qy) / m

m * (dx, dy) = (ox - qx, oy - qy) = (vx , vy)

*/

        int min_m = INF;
        for (int i = 0; i < k; i++) {
            int ox = obs[i][0], oy = obs[i][1];
            int vx = (ox - qx), vy = (oy - qy);
            // if (!(dx == 0 || vx % dx == 0)) {
            //     break;
            // }
            // if (!(dy == 0 || vy % dy == 0)) {
            //     break;
            // }

            int m = -1;
            if (dx == 0 && ox == qx) {
                m = vy / dy;
            } else if (dy == 0 && oy == qy) {
                m = vx / dx;
            } else if (dx != 0 && dy != 0) {
                if ((vx / dx) == (vy / dy)) {
                    m = (vx / dx);
                }
            }

            if (m <= 0) {
                continue;
            }
            min_m = min(min_m, m);
        }

        if (min_m == INF) {
            int cnt = 0;
            int vx = qx, vy = qy;
            while (true) {
                vx += dx;
                vy += dy;

                if (vx > 0 && vx <= n && vy > 0 && vy <= n) {
                    cnt++;
                } else break;
            }
            ans += cnt;
        } else {
            ans += min_m-1;
        }
    }
    cout << ans << endl;
}