#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> mov = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
bool vis[1005][1005];
char grid[1005][1005];
int n, e;
int cnt = 0;

bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= e)
        return false;

    return true;
}
void dfs(int si, int sj)
{
    cnt++;
    vis[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + mov[i].first;
        int cj = sj + mov[i].second;
        if (valid(ci, cj) && !vis[ci][cj] && grid[ci][cj] == '.')
        {
            dfs(ci, cj);
        }
    }
}
int main()
{

    cin >> n >> e;
    memset(vis, false, sizeof(vis));
    int ans = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < e; j++)
        {
            cin >> grid[i][j];
        }
    }
    for (int i = 0; i < n; i++)
        for (int j = 0; j < e; j++)
            if (grid[i][j] == '.' && vis[i][j] == false)
            {
                cnt = 0;
                dfs(i, j);
                ans = min(ans, cnt);
            }

    if (ans == INT_MAX)
    {
        cout << -1;
        return 0;
    }
    cout << ans;
    return 0;
}