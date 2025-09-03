#include <bits/stdc++.h>

using namespace std;
int main()
{
    long long n;
    cin >> n;
    if (n>3)
    {
        int starter = 2;
        for (int i = 0; i < n/2; i++)
        {
            cout << starter << " ";
            starter+=2;
        }
        int starter2=1;
        for (int i = 0; i < n/2; i++)
        {
            cout << starter2 << " ";
            starter2+=2;
        }
        if (n%2==1) cout << starter2;
    }else
    {
        if (n!=1) cout << "NO SOLUTION";
        else cout << 1;
    }
    return 0;
}