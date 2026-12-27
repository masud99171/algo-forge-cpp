#include <bits/stdc++.h>
using namespace std;

void rec(int n, string &S)
{
    if (n >= S.size())
        return;
    cout << S[n] << " ";
    rec(n + 1, S);
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        rec(0, s);
        cout << endl;
    }
    return 0;
}