#include <bits/stdc++.h>
using namespace std;
void printvec(vector<char>ar){
    for (int i = 0; i < ar.size(); i++)
    {
        cout<<ar[i];
    }
    cout<<endl;
    
}
int main()
{
    string s;
    cin>>s;
    int l=s.size();
    double num = sqrt(l);
    int floor,ceil;
    floor=int(num);
    if (num>floor)
    {
        ceil=floor+1;
    }
    else
    {
        ceil=floor;
    }
    if (ceil*floor<l)
    {
        floor=ceil;
    }
    
    vector<char>v[floor];
    for (int i = 0; i < floor; i++)
    {
        int n;
        n=ceil;
        if ((i==floor-1)&&(l%ceil!=0))
        {
            n=l%ceil;
        }
        for (int j = 0; j < n; j++)
        {
            char ch=s[(ceil*i)+j];
            v[i].push_back(ch);
        }  
    }
    
    int arr[ceil];
    fill(arr,arr+ceil,floor);
    int x=ceil-(v[floor-1].size());
    if (l%ceil!=0)
    {
        for (int i = 0; i<x; i++)
        {
            arr[ceil-1-i]=floor-1;
        }
    }
    for (int i = 0; i < ceil; i++)
    {
        int n;
        n=arr[i];

        for (int j = 0; j <n; j++)
        {
            cout<<v[j][i];
        }
        cout<<" ";
    }
    
    
    return 0;
}