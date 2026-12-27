
// #include <bits/stdc++.h>
// using namespace std;
// int val[1005], wight[1005];
// int dp[1005][1005];
// int Knapsack(int i, int mx_w)
// {
//     if (i < 0 || mx_w <= 0)
//         return 0;
//     if (dp[i][mx_w] != -1)
//         return dp[i][mx_w];
//     if (wight[i] <= mx_w)
//     {
//         int op1 = Knapsack(i - 1, mx_w - wight[i]) + val[i];
//         int op2 = Knapsack(i - 1, mx_w);
//         dp[i][mx_w] = max(op1, op2);
//         return dp[i][mx_w];
//     }
//     else
//     {
//         dp[i][mx_w] = Knapsack(i - 1, mx_w);
//         return dp[i][mx_w];
//     }
// }
// int main()
// {
//     int n, w;
//     cin >> n;

//     for (int i = 0; i < n; i++)
//         cin >> val[i];
//     for (int i = 0; i < n; i++)
//         cin >> wight[i];
//     cin >> w;

//     for (int i = 0; i <= n; i++)
//         for (int j = 0; j <= w; j++)
//             dp[i][j] = -1;

//     cout << Knapsack(n - 1, w);

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int item[1005], wte[1005];
int dp[1005][1005];

int Knapsack(int i, int mx_w)
{
    if (i < 0 || mx_w <= 0)
        return 0;
    if (dp[i][mx_w] != -1)
        return dp[i][mx_w];
    if (wte[i] <= mx_w)
    {
        int op1 = Knapsack(i - 1, mx_w - wte[i]) + item[i];
        int op2 = Knapsack(i - 1, mx_w);
        dp[i][mx_w] = max(op1, op2);
        return dp[i][mx_w];
    }
    else
    {
        dp[i][mx_w] = Knapsack(i - 1, mx_w);
        return dp[i][mx_w];
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, w;
        cin >> n >> w;
for (int i = 0; i < n; i++)
            cin >> wte[i];
        for (int i = 0; i < n; i++)
            cin >> item[i];
        
        for (int i = 0; i <= n; i++)
            for (int j = 0; j <= w; j++)
                dp[i][j] = -1;
        cout << Knapsack(n - 1, w) << endl;
    }
    return 0;
}
