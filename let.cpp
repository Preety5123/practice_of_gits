#include<bits/stdc++.h>
using namespace std;
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int lcm(int a, int b){
    return(a*b)/gcd(a,b);
}
int findGCD(int arr[], int n) {
    int result = arr[0];
    for (int i = 1; i < n; i++) {
        result = gcd(result, arr[i]);
        if (result == 1) 
            return 1;
    }
    return result;
}
int lcmofarray(int arr[],int n){
    int cost=arr[0];
    for (int i = 1; i < n; i++)
    {
        cost=lcm(cost,arr[i]);
    }
    return cost;
    
}
int main(){
    int m,n;
    cin>>m>>n;
    int a[m],b[n];
    int at=1;
    for (int i = 0; i < m; i++)
    {
        cin>>a[i];
        at=(at*a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        cin>>b[i];
    }
    at=lcmofarray(a,m);
    int ans=0;
    int r=1;
    int x= findGCD(b,n);
    for (int i = 1; i <= 100; i++)
    {
        r=at*i;
        if (x%r==0)
        {
            ans=ans+1;
        }
        
    }
    cout<<ans<<endl;
    

    return 0;
}