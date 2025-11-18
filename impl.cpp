#include <bits/stdc++.h>
using namespace std;

const int N = 9e7;
const int M = 5000000;
const int Nrt = 10000;

int primes[M];
bool a[N];

// bool a[N];
int main() {
    // bool* a = new bool[N];
    
    int i, j;
    for (i = 2; i < Nrt; i++) {
        if (a[i] != 0) continue;
        for (j = i * i; j < N; j+=i) {
            a[j] = 1;
        }
    }
    j = 0;
    for (i = 2; i < N; i++) {
        if (j >= M) break;
        if (a[i] == 0) primes[j++] = i;
    }

    
    int q;
    scanf("%d", &q);
    for (i = 0; i < q; i++) {
        int k;
        scanf("%d", &k);
        printf("%d\n", primes[k-1]);
    }
}
