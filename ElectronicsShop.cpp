#include <bits/stdc++.h>
using namespace std;
int main(){
    int b;
    cin>>b;
    int n,m;
    cin>>n>>m;
    int arr[n];
    int arr1[m];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin>>arr1[i];
    }
    vector<int>v;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            int a;
            a=arr[i]+arr1[j];
            v.push_back(a);
        }
        
    }
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i]>b)
        {
            v[i]=-1;
        }
        
    }
    int a=*max_element(v.begin(),v.end());
    cout<<a<<endl;
    
    

    return 0;
}