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
    return 0;
}