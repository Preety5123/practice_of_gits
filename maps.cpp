#include <bits/stdc++.h>
using namespace std;
int main(){
    map<string,int>m;
    int n;
    cin>>n;
    for (int  i = 0; i < n; i++)//O(nlog(n))
    {
        string s;
        cin>>s;
        m[s]=m[s]+1;
    }
    for (auto pr : m)//O(n)
    {
        cout<<pr.first<<" "<<pr.second<<endl;
    }
    // O(nlog(n))+O(n)=O(nlogn)
    

    return 0;
}