#include <bits/stdc++.h>
using namespace std;
int height(int arr[],int n){
    cout<<"hello";
    vector<int>v;
    if (n==1)
    {
        return 0;
    }
    else
    {
        for (int  i = 0; i < n; i++)
        {
            if (i+1==n)
            {
                break;
            }
            else
            {
                int a=abs(arr[i+1]-arr[i]);
                v.push_back(a);
            }
        }
        int x=*max_element(v.begin(),v.end());
        
        return x;     
    }
    
}
int main(){
    // cerr << "this will go inside stderr" << endl;
    int T;
    cin>>T;
    int res[T];
    for (int i = 0; i < T; i++)
    {
        int n;
        cin>>n;
        int arr[n];
        for (int j = 0; j < n; j++)
        {
            cin>>arr[j];
        }
        res[i]=height(arr,n);
    }
    for (int i = 0; i < T; i++)
    {
        cout<<"Case #"<<i+1<<": "<<res[i]<<endl;
    }
    
    return 0;
}


/*

file :-> store krte h


STDOUT, STDIN, STDERR
PROGRAM

cout << "" -> writing to STDOUT

cin >> ??; -> read from stdin;;

*/