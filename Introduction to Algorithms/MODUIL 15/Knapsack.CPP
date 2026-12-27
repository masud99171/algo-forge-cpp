#include <bits/stdc++.h>
using namespace std;
int val[1005], wight[1005];
int Knapsack(int i, int mx_w)
{
    if (i < 0 || mx_w <= 0)
        return 0;
    if (wight[i] <= mx_w)
    {
        int op1 = Knapsack(i - 1, mx_w - wight[i]) + val[i];
        int op2 = Knapsack(i - 1, mx_w);
        return max(op1, op2);
    }
    else
    {
        return Knapsack(i - 1, mx_w);
    }
}
int main()
{
    int n, w; 
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> val[i];
    for (int i = 0; i < n; i++)
        cin >> wight[i];
    cin >> w;
   cout<< Knapsack(n - 1, w);

    return 0;
}