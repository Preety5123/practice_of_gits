#include <bits/stdc++.h>
using namespace std;
int main(){
    int h,w;
    cin>>h>>w;
    int g[h][w];
    for (int i = 0; i < h; i++)
    {
        for (int j = 0; j < w; j++)
        {
            cin>>g[i][j];
        }
        
    }
    int arr=0;
    for (int i = 0; i < h; i++)
    {
        int count=g[i][0];
        for (int j = 0; j < w; j++)
        {
            int ans=g[i][j];
            if (j+1 < w)
            {
                if (ans<g[i][j+1])
                {
                    count += (g[i][j+1]-ans);
                }
                else
                {
                    continue;
                }
                
                
            }
            else
            {
                break;
            }
            
            
        }
        arr += count;
        
    }
    for (int i = 0; i < w; i++)
    {
        int count=g[0][i];
        for (int j = 0; j < h; j++)
        {
            int ans=g[j][i];
            if (j+1 < h)
            {
                if (ans<g[j+1][i])
                {
                   count += (g[j+1][i]-ans); 
                }
                else
                {
                    continue;
                }
                
            }
            else
            {
                break;
            }
            
        }
        arr +=count;
        
    }
    int x= (arr*2)+(h*w*2);
    cout<<x<<endl;
    return 0;
}