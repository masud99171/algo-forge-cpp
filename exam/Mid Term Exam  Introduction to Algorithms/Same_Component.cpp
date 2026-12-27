#include <bits/stdc++.h>
using namespace std;
vector<pair<int, int>> mov = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
char grid[1005][1005];
bool vis[1005][1005];
int n, m;
bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;

    return true;
}
void DFS(int si, int sj)
{
    // cout << si << " " << sj << endl;
    vis[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci, cj;
        ci = si + mov[i].first;
        cj = sj + mov[i].second;
        // cout << ci << " " << cj << endl;
        if (valid(ci, cj) && !vis[ci][cj] && grid[ci][cj] == '.')
        {
            DFS(ci, cj);
        }
    }
}
int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }
    memset(vis, false, sizeof(vis));
    int si, sj;
    cin >> si >> sj;
    int di, dj;
    cin >> di >> dj;
    if (grid[si][sj] == '.')
        DFS(si, sj);
    else
    {
        cout << "NO";
        return 0;
    }
    if (vis[di][dj])
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
    return 0;
}