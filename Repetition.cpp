#include <bits/stdc++.h>

using namespace std;
int main()
{
    string m;
    cin >> m;
    char hold='A';
    int max=0;
    int count=0;
    for (char a: m)
    {
        if (a==hold)
        {
            count+=1;
            if (count > max) max = count;
        }
        else
        {
            hold = a;
           if (count > max) max = count;
            count = 1;
        }
    }
    cout << max;
    return 0;
}