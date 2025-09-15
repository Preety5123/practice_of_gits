#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int p;
    cin>>p;
    vector<pair<int,int>>v;
    for (int i = 0; i <=n; i++)
    {
        v.push_back({i,i+1});
        ++i;
    }
    int arr[2]={0};
    for (int i = 0; i < v.size(); i++)
    {
        if ((v[i].first==p)||(v[i].second==p))
        {
            arr[0]=i;
            arr[1]=(v.size()-(i+1));
        }
    }
    if (arr[0]>arr[1])
    {
        cout<<arr[1];
    }
    else
    {
        cout<<arr[0];
    }
    cout<<endl;
    return 0;
}