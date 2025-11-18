#include <bits/stdc++.h>
using namespace std;

/*

(n, k)

T(n, k) -> number of operations

CPU -> limited -> arithematic, memory read/write, jumps...

1 cpu instruction -> 1 operation

C++ code HLL -> Machine code


O(1)

7 -> log_2(7) < 3

       N
    N      N
N      N N     N

*/
int main(){
    int n,k; // O(1)
    cin>>n>>k; // O(1)
    int r_q,c_q; // O(1)
    cin>>r_q>>c_q; // O(1)
    int obs[k][2]; // O(2k) = O(k)

    map<pair<int, int>, bool> mp; // O(1)
    for (int i = 0; i < k; i++) // O(k log k)
    {
        for (int j = 0; j < 2; j++) // O(1)
        {
            cin>>obs[i][j]; // O(1)
        }

        mp[{obs[i][0], obs[i][1]}] = true; // O(log_2 k)

        // O(log k + C) = O(log k)
        
    }

    // O(k + k log k) = O(k log k)
    vector<pair<int,int>>d;
    d={{0,1},{1,0},{0,-1},{-1,0},{1, 1}, {1, -1}, {-1, 1}, {-1, -1}};

    // d.erase(
    //     find(
    //         d.begin(),
    //         d.end(),
    //         make_pair(0, -1)
    //     )
    // );
    int count =0;
    for (int i = 0; i < 8; i++) // O(n log k)
    {
        for (int j = 1;j< n; j++) // O(n log k)
        {
            int r=r_q+(j*d[i].first);
            int c=c_q+(j*d[i].second);
            if (((r<=0)||(r>n))||((c<=0)||(c>n)))
            {
                break;
            }
            

            if (mp[{r, c}]) break; // O(log k)
            count++;
            // int num= mp[{r,c}];

            // for (int l = 0; l < k; l++)
            // {
            //     if ((r==obs[l][0])&&(c==obs[l][1]))
            //     {
            //         num++;
            //         break;
            //     }
                
            // }
            // if (num==0)
            // {
            //     count++;
            // }
            // else
            // {
            //     break;
            // }
            
            
            
        }
        
    }

    // O(k log k + n log k)
    // O( (k + n) log k )
    // (casually) O (n log n ) ~ 1e6 = 1 seconds ...

    // (2e5 log(2e5))


    /*
    
    c1 n^3 <= 1/2 n^2 - 3n <= c2 n^3

    c1 <= 1/{2n} - 3/{n^2} <= c2

    */

    cout<<count<<endl;
    

    return 0;
}