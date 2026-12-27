#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
int n, m;
vector<pair<int, int>> mov = {{0, -1}, {0, 1}, {-1, 0}, {1, 0}};
bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    return true;
}
void dfs(int si, int sj)
{
    vis[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + mov[i].first;
        int cj = sj + mov[i].second;

        if (!vis[ci][cj] && valid(ci, cj) && grid[ci][cj] != '#')
        {
            dfs(ci, cj);
        }
    }
}
int main()
{
    cin >> n >> m;
    pair<int, int> src;
    pair<int, int> dst;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'A')
            {
                src.first = i;
                src.second = j;
            }
            if (grid[i][j] == 'B')
            {
                dst.first = i;
                dst.second = j;
            }
        }
    }
    memset(vis, false, sizeof(vis));
    dfs(src.first, src.second);
    if (vis[dst.first][dst.second] == true)
        cout << "YES";
    else
        cout << "NO";

    // cout << src.first << " " << src.second;
    // cout<<dst.first<<" "<<dst.second;
    return 0;
}