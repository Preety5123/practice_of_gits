#include<bits/stdc++.h>
using namespace std;
void print_vec(vector<int>v){
    cout<<"Size: "<<v.size()<<endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    
}
int main(){
    pair<int,char>p_array[2];
    p_array[0]={1,'U'};
    p_array[1]={-1,'D'};
    for (int i = 0; i < 2; i++)
    {
        cout<<p_array[i].first<<" "<<p_array[i].second<<endl;
    }
    vector<int>v;
    int n;
    cin>>n;
    for (int  i = 0; i < n; i++)
    {
       int x;
       cin>>x;
       v.push_back(x); //add the elment from back
    }
    v.pop_back();//v.pop_back() remove the last element of the vector
    print_vec(v);
    
    
    
    return 0;
}