#include <bits/stdc++.h>
using namespace std;


int is_magic_sq(int* x) {
    for (int i = 0; i < 3; i++) {
        int rsum = x[3 * i + 0] + x[3*i+1] + x[3*i+2];
        int csum = x[0+i] + x[3+i] + x[6+i];
        if (rsum != 15 || csum != 15) return 0;
    }
    int d1 = 0[x] + x[4] + x[8];
    int d2 = x[2] + x[4] + x[6];
    
    return (d1 == 15) && (d2 == 15);
}

int main() {
    int a[9];
    for (int i = 0; i < 9; i++) cin >> a[i];

    int x[9];
    for (int i = 0; i < 9; i++) x[i] = i+1;

    int mn_cost = INT_MAX;

    do {
        if (!is_magic_sq(x)) continue;
        int c = 0;
        for (int i = 0; i < 9; i++) c += abs(x[i] - a[i]);
        mn_cost = min(mn_cost, c);
    } while(next_permutation(x, x+9));
    cout << mn_cost << endl;
}


/*


(pointer to first element, size)


int x; &x

int *p;

*p


a[b] = *(a + b)

(p0, p0+1, p0+2, ...)

x - [ 1000 ... 1008 ] 1009

0 ... 5000

[100, 300]

sort(a + 100, a + 30)


(begin iteration, end iterator)

start pointer, ending iterator

do {

 ... at least 1 time
} while (condition)

(1, 2, 3) -> .. -> (3, 2, 1)

(1, 2, 3) -> (1, 3, 2) -> (2, 1, 3) 


1234 - 1243 - 1324 - 1342 - 1423 - 1432 - 2134 - .. - 4321

*/