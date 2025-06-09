#include <iostream>
using namespace std;
int main() {
    int n;
    cin >>n;
    if (n>=1 && n<=60)
    {
        int grades[n];
        grades[n]={};
        for (int i = 0; i < n; i++) 
        {
            cin >> grades[i];
            int y;
            y=(grades[i]/5);
            int x;
            x=((y+1)*5);
            if (x-grades[i]<3 && grades[i]>=38) 
            {
                grades[i]=x;
            } 
            else 
            {
                grades[i]=grades[i];

            }
        }
        for (int z = 0; z < n; z++) 
        {
            cout << grades[z] << endl;
        }
    } 
    else 
    {
        cout<<"error"<<endl;
    }
    return 0;
}