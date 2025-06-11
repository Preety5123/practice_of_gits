#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n;
    n++;
    int a[n], rank[n];
    for (int i = 1; i < n; i++) {
        cin >> a[i];
    }
    a[0]=INT_MAX;
    cin >> m;
    int b[m];
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    rank[0] = 0;
    for (int i = 1; i < n; i++) {
        // rank[i] = (a[i] == a[i-1]) ? rank[i - 1] : rank[i - 1] + 1;
        if (a[i] == a[i - 1]) {
            rank[i] = rank[i - 1];
        } else {
            rank[i] = rank[i - 1] + 1;
        }
    }

    int j = n-1;
    int ans[m];
    for (int i = 0; i < m; i++) {
        if (b[i] < a[j]) {
            ans[i] = rank[j]+1;
        } else if (b[i] == a[j]) {
            ans[i] = rank[j];
        } else {
            j--;
            i--;
        }
    }
    for (int j=0; j < m; j++) {
        cout << ans[j] << endl;
    }
    return 0;
}