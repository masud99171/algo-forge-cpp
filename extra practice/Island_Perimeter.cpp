#include <bits/stdc++.h>
using namespace std;
int grid[105][105];
bool vis[105][105];
int n;
vector<pair<int, int>> mov = {{0, -1}, {0, 1}, {-1, 0}, {1, 0}};
bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= n)
        return false;
    return true;
}
int border = 0;
void dfs(int si, int sj)
{
    vis[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + mov[i].first;
        int cj = sj + mov[i].second;
        if (!valid(ci, cj))
            border++;
        else if (valid(ci, cj) && grid[ci][cj] == 0)
            border++;
        else if (valid(ci, cj) && !vis[ci][cj] && grid[ci][cj] == 1)
            dfs(ci, cj);
    }
}
int main()
{
    cin >> n;
    memset(vis, false, sizeof(vis));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            if (!vis[i][j] && grid[i][j] == 1)
                dfs(i, j);
        }

    cout << border;
    return 0;
}