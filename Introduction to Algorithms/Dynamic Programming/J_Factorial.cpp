#include <bits/stdc++.h>
using namespace std;
long long int rec(long long int n)
{
   if (n == 0 || n == 1)
    return 1;
    long long int mlt = rec(n - 1);
    return mlt * n;
}
int main()
{
    int n;
    cin>>n;
    cout << rec(n);

    return 0;
}
