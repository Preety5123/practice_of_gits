#include <bits/stdc++.h>
using namespace std;
int main(){
    int T;
    cin>>T;
    int ares[T];
    for (int i = 0; i < T; i++)
    {
        int N,K;
        cin>>N>>K;
        int arr[N];
        multiset<int>s;
        for (int j = 0; j < N; j++)
        {
            int x;
            cin>>x;
            s.insert(x);
        }
        int res=0;
        for (int m = 0; m < K; m++)
        {
            int y=*max_element(s.begin(),s.end());
            res+=y;
            auto it=s.find(y);
            int z=floor(*it/2);
            s.erase(*it);
            s.insert(z);
        }
        ares[i]=res;

         
    }
    for (int i = 0; i < T; i++)
    {
        cout<<ares[i]<<endl;
    }
    return 0;
    
}