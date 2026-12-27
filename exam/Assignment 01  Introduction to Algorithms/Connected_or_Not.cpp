#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e;
    cin >> n >> e;
    int adj_mtx[n][n];
    memset(adj_mtx, 0, sizeof(adj_mtx));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
            {
                adj_mtx[i][j] = 1;
            }
        }
    }
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adj_mtx[a][b] = 1;
    }
    int q;
    cin >> q;
    for (int i = 0; i < q; i++)
    {
        int a, b;
        cin >> a >> b;

        if (adj_mtx[a][b] == 1)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    //  for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cout << adj_mtx[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    return 0;
}