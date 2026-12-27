// #include <bits/stdc++.h>
// using namespace std;
// int rec(int n)
// {
//     // if (n > 5)
//     //     return;
//     // cout << n << endl;
//     // rec(n + 1);
//     if (n > 5)
//         return 0;
//     int sum = rec(n + 1);
//     return sum + n;
// }
// int main()
// {
//     cout << rec(1);
//     return 0;
// }

// // 2 -> factorial

// #include <bits/stdc++.h>
// using namespace std;
// int rec(int n)
// {
//     if (n == 1 )
//         return 1;
//     int mlt = rec(n - 1);
//     return mlt * n;
// }
// int main()
// {
//     int n;
//     cin>>n;
//     cout << rec(n) << endl;

//     return 0;
// }

// // 3 -> fibonacci

// #include <bits/stdc++.h>
// using namespace std;
// int fibo(int n)
// {
//     if (n == 0)
//         return 0;
//     if (n == 1)
//         return 1;
//     int sum = fibo(n - 1) + fibo(n - 2);

//     return sum;
// }
// int main()
// {
//     cout << fibo(8);
//     return 0;
// }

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
//     cout << fibo(10);
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int ar[n + 1];
//     ar[0] = 0;
//     ar[1] = 1;
//     for (int i = 2; i <= n; i++)
//     {
//         ar[i] = ar[i - 1] + ar[i - 2];
//     }
//     cout << ar[n] << endl;
//     return 0;
// }