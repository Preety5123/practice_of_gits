#include<bits/stdc++.h>
using namespace std;

/*

(x1, v1), (x2, v2)

x1 + j v1
x2 + j v2

x1 == x2 -> yes

j = 0, 1, 2, ...

x1 + j v1 = x2 + j v2

j (v1 - v2) = (x2 - x1)


j = (x2 - x1)/(v1 - v2)

(v1-v2) divides (x2-x1)
sgn(v1-v2) == sgn(x2-x1)

(v1 == v2) -> NO


*/
int main()
{
    int x1,v1,x2,v2;
    cin>>x1>>v1>>x2>>v2;

    if (x1 == x2) {
        cout << "YES" << endl;
        return 0;
    }

    if (v1 == v2) {
        cout << "NO" << endl;
        return 0;
    }

    // 1e5, 1e5 -> 1e10
    // 2e9 < 1e10 -> int me fit ni hoga -> overflow -> negative..
    // 9823984LL -> 64 bit integer

    /*
    x1 v1 x2 v2
    0  3   4  2

    v1-v2 = 1
    x2-x1 = 4

    1 
    
    */

    if (((v1 - v2) * 1LL * (x2 - x1) > 0) && ((x2 - x1) % (v1 - v2) == 0)) {
        cout << "YES" << endl;
    } else {
        cout << "NO"<< endl;
    }
}