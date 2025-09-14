#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    char arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int arr1[n+2];
    arr1[0]=0;
    arr1[n+1]=1;
    int add=0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]=='U')
        {
            arr1[i+1]=(arr1[i]+1);
        }
        else if (arr[i]=='D')
        {
            arr1[i+1]=(arr1[i]-1);
        }   
    }
    int vall=0;
    for (int i = 0; i < n+2; i++)
    {
        if ((arr1[i]==0)&&(arr1[i+1]<0))
        {
            vall=vall+1;
        }
        
    }
    
    cout<<vall<<endl;

    
    
    
    return 0;
}