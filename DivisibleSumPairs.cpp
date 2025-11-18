#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int k;
    cin>>k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int count=0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j < n; j++)
        { 
         if ((i<j)&&((arr[i]+arr[j])%k==0))
         {
            count=count+1;
         }
         else
         {
            continue;
         }
        }
    }
    cout<<count<<endl;
    return 0;
}