#include <bits/stdc++.h>
using namespace std;

bool chick1(long long int cmp,long long int n)
{
    if (cmp == n)
        return true;
    if (cmp > n)
        return false;
   
    return chick1(cmp * 10, n) || chick1(cmp * 20, n);
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long int m;
        cin >> m;
        bool ans = chick1(1, m);
        if (ans)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}