#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,k;
    // cout<<"value of n";
    cin>>n;
    cin>>k;
    int s[n];
    for (int i = 0; i < n ; i++)
    {
        /* code */
        cin>>s[i];
    }
    for (int i = 0; i < n; i++)
    {
        /* code */
        s[i]=(s[i]%k);
    }
    int freq[101];
    memset(freq, 0, sizeof(freq));

    for (int i = 0; i < n; i++) {
        freq[s[i]]++;
    }
    
    int ans = 0;
    for (int i = 1; i < k; i++) {
        int j = k - i;
        if (i >= j) continue;

        if (freq[i] > freq[j]) {
            ans += freq[i];
        } else {
            ans += freq[j];
        }
    }

    cout << ans << endl;
    ans += min(1, freq[0]);
    if (k % 2 == 0) ans += min(1, freq[k/2]);

    cout << ans << endl;
    
    
    return 0;
}