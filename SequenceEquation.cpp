#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int p[n];
    for (int i = 0; i < n; i++)
    {
        cin>>p[i];
    }
    int x[n];
    for (int i = 0; i < n; i++)
    {
        x[i]=i+1;
    }
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (x[i]==p[j])
            {
                arr[i]=j+1;
            }
            
        }
        
        
    }
    int arr1[n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (arr[i]==p[j])
            {
                arr1[i]=j+1;
            }
            
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        cout<<arr1[i]<<endl;
    }
    
    
    
    
    return 0;
}