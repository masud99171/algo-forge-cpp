#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        vector<int> ar(n);
        vector<int> h(n);
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
           ar[i]=x;
           h[i]=x;
        }

        sort(ar.begin(), ar.end(), greater<int>());
        int mx1 = ar[0], mx2 = ar[1];
        for (int i = 0; i < n; i++)
        {
            if (h[i] == mx1 || h[i] == mx2)
            {
                cout << i << " ";
                // flg = 1;
            }
        }
        cout << endl;
    }

    return 0;
}