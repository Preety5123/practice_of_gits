#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for (int s = 0; s < t; s++)
    {
        int n,k;
        cin>>n>>k;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        int add=0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i]<=0)
            {
                add=add+1;
            }
            
        }
        if (add>=k)
        {
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }
    }
    // int cr1=n-1;
    // vector<int>cr;
    //  for (int i = 0; i < k; i++)
    // {
    //     if (obs[i][0]==r_q)
    //     {
    //         cr.push_back(obs[i][1]);
    //     }
    // }
    // cr.push_back(c_q);
    // sort(cr.begin(),cr.end());
    // for (int i = 0; i < cr.size(); i++)
    // {
    //     if (cr.size()==1)
    //     {
    //         break;
    //     }
        
    //     else if (cr[i]==c_q)
    //     {
    //         if ((i!=cr.size()-1)&&(i!=0))
    //         {
    //             cr1=cr1-cr[i-1];
    //             cr1=cr1-(cr.size()-cr[i+1]-1);
    //         }
    //         else if (i==cr.size()-1)
    //         {
    //             cr1=cr1-cr[i-1];
    //         }
    //         else
    //         {
    //             cr1=cr1-(cr.size()-cr[i+1]-1);
    //         }
    //     }
    //     else
    //     {
    //         cr1=cr1; 
    //     }
    // }
    // cout<<cr1<<endl;

    return 0;
}