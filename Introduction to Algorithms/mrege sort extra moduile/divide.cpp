#include <bits/stdc++.h>
using namespace std;
void conquer(int c[], int l, int mid, int r)
{
    int n = (mid - l) + 1;
    int a[n];
    int k = l;
    for (int i = 0; i < n; i++)
        a[i] = c[k++];

    int m = r - mid;
    int b[m];
    k = mid + 1;
    for (int i = 0; i < m; i++)
        b[i] = c[k++];

 
    int i = 0, j = 0, curr = l;
    while (i < n && j < m)
    {
        if (a[i] < b[j])
        {
            c[curr] = a[i];
            i++;
            curr++;
        }
        else
        {
            c[curr] = b[j];
            j++;
            curr++;
        }
    }
    while (i < n)
    {
        c[curr] = a[i];
        i++;
        curr++;
    }

    while (j < m)
    {
        c[curr] = b[j];
        j++;
        curr++;
    }
}
void divide(int ar[], int l, int r)
{
    // // for (int i = l; i <= r; i++)
    // //     cout << ar[i] << " ";
    // cout << endl;
    if (l >= r)
        return;
    int mid = (l + r) / 2;
    divide(ar, l, mid);
    divide(ar, mid + 1, r);
    conquer(ar, l, mid, r);
}
int main()
{
    int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    divide(ar, 0, n - 1);

    for (int i = 0; i < n; i++)
        cout << ar[i] << endl;

    return 0;
}