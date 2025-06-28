#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    
    int x[5]={0,0,0,0,0};
    for (int i = 0; i <n; i++)
    {
       if (arr[i]==1)
       {
        x[0]=x[0]+1;
       }
       else if(arr[i]==2)
       {
        x[1]=x[1]+1;
       }
       else if(arr[i]==3)
       {
        x[2]=x[2]+1;
       }
       else if(arr[i]==4)
       {
        x[3]=x[3]+1;
       }
       else if(arr[i]==5)
       {
        x[4]=x[4]+1;
       }
        
    }
    int ar[5];
    for (int i = 0; i < 5; i++)
    {
        if (x[i]==*max_element(x,x+5))
        {
            ar[i]=i+1;
        }
        else
        {
            ar[i]=10;

        }
        
    }
    cout<<*min_element(ar,ar+5)<<endl;
    return 0;
}