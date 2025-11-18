#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr1[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr1[i];
    }
    int a=*max_element(arr1,arr1+n);
    vector<pair<int,int>>v;
    int arr[a+1];
    arr[0]=1;
    for (int i = 1; i <=a; i++)
    {
        if (i<=2)
        {
           arr[i]=arr[i-1]+1;
        }
        else if (i%2!=0)
        {
           arr[i]=arr[i-1]*2; 
        }
        else
        {
            arr[i]=arr[i-1]+1;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout<<arr[arr1[i]]<<endl;
    }
    
    
    
    
    return 0;
}