#include <bits/stdc++.h>
using namespace std;
int main()
{
    int h[26];
    for (int i = 0; i < 26; i++)
    {
        cin>>h[i];
    }
    string word;
    cin>>word;
    int add=word.size();
    char ch[add];
    for (int i = 0; i < add; i++)
    {
        ch[i]=word[i];
    }
    int arr[add];
    for (int i = 0; i < add; i++)
    {
        arr[i]=h[int(ch[i])-97];
    }
    int xyz=*max_element(arr,arr+add);
    cout<<(xyz*add)<<endl;
    return 0;
}