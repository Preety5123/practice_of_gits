#include <bits/stdc++.h>
using namespace std;
int main()
{
    int q;
    cin>>q;
    string res[q];
    for (int k = 0; k < q; k++)
    {
        int n;
        cin>>n;
        long long arr[n][n];
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin>>arr[i][j];
            }
    
        }
        long long cont_length[n]={0};
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cont_length[i]+=arr[i][j];
            }
    
        }
        long long type_length[n]={0};
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                type_length[i] += arr[j][i];
            }
        }
        sort(cont_length,cont_length+n);
        sort(type_length,type_length+n);
        int arr1[n];
        for (int i = 0; i < n; i++)
        {
            
            if (cont_length[i]==type_length[i])
            {
                arr1[i]=0; 
            }
            else
            {
                arr1[i]=1;
            }
        }
        if ((*max_element(arr1,arr1+n))==1)
        {
            res[k]="Impossible";
        }
        else
        {
            res[k]="Possible";
        }
    }
    for (int i = 0; i < q; i++)
    {
        cout<<res[i]<<endl;
    }
    return 0;
}