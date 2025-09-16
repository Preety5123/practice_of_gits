#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;// PickingNumbers.cpp
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+n);
    vector<int>v;
    int freq[101]={0};
    for (int i = 0; i < n; i++)
    {
        freq[arr[i]]++;
    }
    int a=*max_element(freq,freq+101);
    
    for (int i = 0; i < n; i++)
    {
        if (arr[i+1]-arr[i]==1)
        {
            v.push_back((freq[arr[i]]+freq[arr[i+1]]));
        }
        else
        {
            v.push_back(a);
            
        }
            
    }
    
    
    
    
    cout<<*max_element(v.begin(),v.end())<<endl;
    
    
    
    
    return 0;
}