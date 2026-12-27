#include <bits/stdc++.h>
using namespace std;
int dp[1005];
int Tetranacci(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    if (n == 2)
        return 1;
    if (n == 3)
        return 2;
    if (dp[n] != -1)
        return dp[n];
    dp[n] = Tetranacci(n - 1) + Tetranacci(n - 2) + Tetranacci(n - 3) + Tetranacci(n - 4);
    return dp[n];
}
int main()
{
    int n;
    cin >> n;
    memset(dp, -1, sizeof(dp));
    cout << Tetranacci(n);

    return 0;
}

// 3 -> fibonacchi with optimization

// #include <bits/stdc++.h>
// using namespace std;
// int dp[1005];
// int fibo(int n)
// {
//     if (n == 0)
//         return 0;
//     if (n == 1)
//         return 1;
//     if (dp[n] != -1)
//         return dp[n];
//     dp[n] = fibo(n - 1) + fibo(n - 2);

//     return dp[n];
// }
// int main()
// {
//     memset(dp, -1, sizeof(dp));
//     int n;
//     cin >> n;
//     // n++;
//     cout << fibo(n);
//     return 0;
// }