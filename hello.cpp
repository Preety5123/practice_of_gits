#include <iostream>
using namespace std;
int main() 
{
    int s,t;
    cin >> s >> t;
    int a,b;
    cin>> a >> b;
    int m,n;
    cin >> m >> n;
    int array1[m], array2[n];
    array1[m]={};
    array2[n]={};
    int s1 = 0, s2 = 0;
    if(((s,t,a,b,m,n >= 1)&& (s,t,a,b,m,n <= 100000))&&(a<s<t<b)){
        for(int i = 0; i < m; i++) {
            cin >> array1[i];
            int r1 = array1[i] + a;
            if (r1 >= s && r1 <= t) {
                s1++;
            }
        }
        for(int j = 0; j < n; j++) {
            cin >> array2[j];
            int r2 = array2[j] + b;
            if (r2>= s && r2 <= t) {
                s2++;
            }
        }       
    }
    cout << s1 << endl;
    cout << s2 << endl;
    return 0;
}