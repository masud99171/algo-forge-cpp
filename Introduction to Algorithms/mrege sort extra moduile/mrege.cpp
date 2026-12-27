#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int ar1[n];

    for (int i = 0; i < n; i++)
        cin >> ar1[i];

    int m;
    cin >> m;
    int ar2[m];

    for (int i = 0; i < m; i++)
        cin >> ar2[i];

    int car[n + m];
    int i = 0, j = 0, curr = 0;
    while (i < n && j < m)
    {
        if (ar1[i] < ar2[j])
        {
            car[curr] = ar1[i];
            i++;
            curr++;
        }
        else
        {
            car[curr] = ar2[j];
            j++;
            curr++;
        }
    }
    while (i < n)
    {
        car[curr] = ar1[i];
        i++;
        curr++;
    }

    while (j < m)
    {
        car[curr] = ar2[j];
        j++;
        curr++;
    }

    for (int i = 0; i < n + m; i++)
        cout << car[i] << " ";

    return 0;
}