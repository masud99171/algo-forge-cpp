// #include <bits/stdc++.h>
// using namespace std;
// map<long long int, bool> dp;
// bool chick(long long int i, long long int x)
// {
//     if (i == x)
//         return true;
//     if (i > x)
//         return false;
//     if (dp.count(i))
//         return dp[i];
//     dp[i] = chick(i + 3, x) || chick(i * 2, x);
//     return dp[i];
// }
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         dp.clear();
//         long long int x;
//         cin >> x;
//         bool ans = chick(1, x);
//         if (ans)
//             cout << "YES" << endl;
//         else
//             cout << "NO" << endl;
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long int x;
        cin >> x;
        while (x > 1)
        {
            if (x % 2 == 0)
                x /= 2;
            else
                x -= 3;
        }
        if (x == 1)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}