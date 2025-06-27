#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    int mn[n],mx[n];
    int cmin=0,cmax=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    for (int i = 0; i <=n; i++)
    {
        mn[i]=*min_element(arr,arr+i);
        mx[i]=*max_element(arr,arr+i);
        if (i>=1)
        {
            /* code */
            if (mn[i]!=mn[i-1])
            {
                cmin=cmin+1;
            }
            if (mx[i]!=mx[i-1])
            {
                cmax=cmax+1;
            }
        }
        
    }
    
    cout<<cmax<<" "<<cmin<<endl;
    return 0;
}