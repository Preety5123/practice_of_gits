#include <bits/stdc++.h>
using namespace std;
void print(set<string>s){
    for (string y:s )
    {
        cout<<y<<endl;
    }
    
}
int main(){
    
    int n;
    cin>>n;
    set<string>s;
    for (int i = 0; i <n; i++)
    {
        string x;
        cin>>x;
        s.insert(x);
    }
    auto it=s.begin();
    if (it!=s.end()){
        print(s);
    }
    else{
        cout<<*it<<endl;
    }
    

    
}
