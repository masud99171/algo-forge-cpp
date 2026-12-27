#include <bits/stdc++.h>
using namespace std;
int ar[1005];
int dp[1005][1005];
bool equal_partition(int i, int t)
{
    if (i < 0)
    {
        if (t == 0)
            return true;
        else
            return false;
    }
    if (dp[i][t] != -1)
        return dp[i][t];
    if (ar[i] <= t)
    {
        bool op1 = equal_partition(i - 1, t - ar[i]);
        bool op2 = equal_partition(i - 1, t);
        dp[i][t] = op1 || op2;
        return dp[i][t];
    }
    else
    {
        dp[i][t] = equal_partition(i - 1, t);
        return dp[i][t];
    }
}
int main()
{
    int n;
    cin >> n;
    int chick = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> ar[i];
        chick += ar[i];
    }
    if (chick % 2 != 0)
    {
        cout << "NO" << endl;
        return 0;
    }
    else
    {
        for (int i = 0; i <= n; i++)
            for (int j = 0; j <= chick/2; j++)
                dp[i][j] = -1;

        bool ans = equal_partition(n - 1, chick / 2);
        if (ans)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}



// // unbounded knapsack


// class Solution {
// public:
//     int dp[305][5005];
//     int chick(int i, int amount, vector<int>& coins) {
//         if (amount == 0) return 1; // Found 1 valid combination
//         if (i < 0 || amount < 0) return 0; // Out of coins or amount exceeded

//         if (dp[i][amount] != -1)
//             return dp[i][amount];
//         if (coins[i] <= amount) {
//             int op1 = chick(i, amount - coins[i], coins);
//             int op2 = chick(i - 1, amount, coins);
//             dp[i][amount] = op1+ op2;
//             return dp[i][amount];
//         } else {
//             dp[i][amount] = chick(i - 1, amount, coins);
//             return dp[i][amount];
//         }
       
//     }
//     int change(int amount, vector<int>& coins) {
//         int n = coins.size();
//         for (int i = 0; i <= n; i++)
//             for (int j = 0; j <= amount; j++)
//                 dp[i][j] = -1;

//         return chick(n-1, amount, coins);
//     }
// };