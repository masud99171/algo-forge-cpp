#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
  long long int ar[n+1];
    ar[0] = 0;
    ar[1] = 1;
    ar[2] = 1;
    ar[3] = 2;
    for (int i = 4; i <= n; i++)
    {
        ar[i] = ar[i - 1] + ar[i - 2] + ar[i - 3] + ar[i - 4];
    }
    cout << ar[n];
    return 0;
}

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