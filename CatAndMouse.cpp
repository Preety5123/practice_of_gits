#include <bits/stdc++.h>
using namespace std;
int main(){
    int q;
    cin>>q;
    int arr[q][3];
    for (int i = 0; i < q; i++)
    {
        for (int j = 0; j < 3; j++)
        {
           cin>>arr[i][j]; 
        }
        
    }
    for (int i = 0; i < q; i++)
    {
        for (int j = 0; j < 3; j++)
        { 
          if (arr[i][j]>=arr[i][2])
          {
            arr[i][j]=arr[i][j]-arr[i][2];
          }
          else if (arr[i][2]>arr[i][j])
          {
            arr[i][j]=arr[i][2]-arr[i][j];
          }
          
          
        }
        
    }
    for (int i = 0; i < q; i++)
    {
        if (arr[i][0]<arr[i][1])
        {
            cout<<"Cat A"<<endl;
        }
        else if (arr[i][1]<arr[i][0])
        {
            cout<<"Cat B"<<endl;
        }
        else if (arr[i][0]==arr[i][1])
        {
            cout<<"Mouse C"<<endl;
        }
        
        
        
    }
    
    
    return 0;
}