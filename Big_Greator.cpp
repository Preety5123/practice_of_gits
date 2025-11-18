#include <bits/stdc++.h>
using namespace std;
bool isdecending(string s){
    for (int i = 0; i < s.size()-1; i++)
    {
        if (s[i]<s[i+1])
        {
            return false;
        }
        
    }
    return true;
    
}
int main(){
    int T;
    cin>>T;
    string arr[T];
    string res[T];
    for (int i = 0; i < T; i++)
    {
        cin>>arr[i];
    }
    for (int i = 0; i < T; i++)
    {
        if (isdecending(arr[i])==true)
        {
            arr[i]="bb";
        }
        
    }
    
    for (int i = 0; i < T; i++)
    {
        res[i]=arr[i];
    }
    
    
    for (int i = 0; i < T; i++)
    {
        next_permutation(arr[i].begin(),arr[i].end());
    }
    for (int i = 0; i < T; i++)
    {
        if (res[i]!=arr[i])
        {
            cout<<arr[i]<<endl;
        }
        else
        {
            cout<<"no answer"<<endl;
        }
        
        
    }
    
    
    
    return 0;
}