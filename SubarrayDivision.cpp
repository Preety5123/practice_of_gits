#include <bits/stdc++.h>
using namespace std;
int sumofarray(int arr[],int n,int a){
    int res=0;
    for (int i = a; i < n; i++)
    {
        res=res+arr[i];
    }
    return res;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int  i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int d,m;
    cin>>d>>m;
    int count=0;
    for (int i = 0; i < n; i++)
    {
        if ((m!=n)&&(sumofarray(arr,m+i,i)==d))
        {
            count=count+1;
        }
        else if ((m==n)&&(sumofarray(arr,m,0)==d))
        {
            /* code */
            count=count+1;
        }
        
    }
    cout<<count<<endl;
    return 0;
}