#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    int arr[t];
    for (int i = 0; i < t; i++)
    {
        cin>>arr[i];
    }
    string x[t];
    for (int i = 0; i < t; i++)
    {
        x[i]=to_string(arr[i]);
    }
    vector<int>v[t];
    for (int i = 0; i < t; i++)
    {
        for (int j = 0; j < x[i].size(); j++)
        {
            v[i].push_back(x[i][j]-'0');

        }
        
    }
    for (int i = 0; i < t; i++)
    {
        int add=0;
        for (int j = 0; j < v[i].size(); j++)
        {
            if (v[i][j]==0)
            {
                add=add;
            }
            
            
            else if (arr[i]%v[i][j]==0)
            {
                add=add+1;
            }

            
        }
        cout<<add<<endl;
        
    }
    

    
    
    
    
    return 0;
}