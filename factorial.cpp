#include <iostream>
using namespace std;

int factorial(int x) {
    if (x == 1) return 1;
    int v = x * factorial(x-1);
    return v;
}

int main (int argc, char* argv[]) {
    // if (argc != 2) {
    //     cout << "usage: factorial <n>" << endl;
    //     exit(2);
    // }

    for (int i = 0; i < argc; i++) {
        cout << "ARG " << i << " : " << argv[i] << endl;
    }
    char* arg = argv[1];
    int n = stoi(arg);
    cout << factorial(n) << endl;
    return 0;
}