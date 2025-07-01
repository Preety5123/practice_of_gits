#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int bill[n];
    for (int i = 0; i <n; i++)
    {
        cin>>bill[i];
    }
    int b;
    cin>>b;
    int sum=0;
    for (int i = 0; i < n; i++)
    {
       sum=sum+bill[i]; 
    }
    sum=((sum-bill[k])/2);
    if (sum==b)
    {
        cout<<"Bon Appetit"<<endl;
    }
    else
    {
        cout<<(b-sum)<<endl;
    }
    
    
    
    return 0;
}