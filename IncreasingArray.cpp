#include <bits/stdc++.h>

using namespace std;
int main()
{
    long long n;
    cin >> n;
    vector<long long> vec;
    long long a;
    cin >> a;
    vec.push_back(a);
    long long count = 0;
    for (int i = 1; i < n; i++)
    {
        long long b;
        cin >> b;
        if (b < vec[i-1])
        {
            count+=vec[i-1]-b;
            vec.push_back(b+(vec[i-1]-b));
        }else
        {
            vec.push_back(b);
        }
    }
    cout << count;
    return 0;
}