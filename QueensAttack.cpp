#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int r_q,c_q;
    cin>>r_q>>c_q;
    int obs[k][2];

    map<pair<int, int>, bool> mp;
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cin>>obs[i][j];
        }

        mp[{obs[i][0], obs[i][1]}] = true;
        
    }
    vector<pair<int,int>>d;
    d={{0,1},{1,0},{0,-1},{-1,0},{1, 1}, {1, -1}, {-1, 1}, {-1, -1}};
    int count =0;
    for (int i = 0; i < 8; i++)
    {
        for (int j = 1;j< n; j++)
        {
            int r=r_q+(j*d[i].first);
            int c=c_q+(j*d[i].second);
            if (((r<=0)||(r>n))||((c<=0)||(c>n)))
            {
                break;
            }
            

            if (mp[{r, c}]) break;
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
    cout<<count<<endl;
    

    return 0;
}