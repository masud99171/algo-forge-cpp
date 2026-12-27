#include <bits/stdc++.h>
using namespace std;

int m, n;
// char grid[105][105];
bool vis[105][105];
int level[105][105];
// int n = 8, m = 8;
vector<pair<int, int>> mov = {{-2, -1}, {-2, 1}, {2, -1}, {2, 1}, {-1, -2}, {1, -2}, {-1, 2}, {1, 2}};

bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    return true;
}

void bfs(int si, int sj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    vis[si][sj] = true;
    level[si][sj] = 0;
    while (!q.empty())
    {
        pair<int, int> par = q.front();
        q.pop();
        int par_i = par.first;
        int par_j = par.second;

        // cout << par_i << " " << par_j << endl;
        for (int i = 0; i < 8; i++)
        {
            int ci = par_i + mov[i].first, cj = par_j + mov[i].second;

            if (valid(ci, cj) && !vis[ci][cj])
            {
                q.push({ci, cj});
                vis[ci][cj] = true;
                level[ci][cj] = level[par_i][par_j] + 1;
            }
        }
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
       

        int si, sj;
        cin >> si >> sj;
        int di, dj;
        cin >> di >> dj;

        memset(vis, false, sizeof(vis));
        memset(level, -1, sizeof(level));
        // dfs(si, sj);
        bfs(si, sj);
        cout << level[di][dj];
        cout << endl;
    }
    return 0;
}
