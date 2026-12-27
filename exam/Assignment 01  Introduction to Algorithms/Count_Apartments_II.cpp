#include <bits/stdc++.h>
using namespace std;
char grid[10005][10005];
bool vis[10005][10005];
int n, m;
int flor_cnt;
vector<pair<int, int>> mov = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    return true;
}
int cnt = 0;
void dfs(int si, int sj)
{
    cnt++;
    vis[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + mov[i].first;
        int cj = sj + mov[i].second;
        if (valid(ci, cj) && !vis[ci][cj] && grid[ci][cj] != '#')
        {
            flor_cnt++;
            dfs(ci, cj);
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

    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (!vis[i][j] && grid[i][j] == '.')
            {

                cnt = 0;
                dfs(i, j);
                v.push_back(cnt);
            }
            // cout << vis[i][j] << " ";
        }
        // cout << endl;
    }
    sort(v.begin(), v.end());
    if(v.empty())
  {  cout<<0;
    return 0;}
    for (int x : v)
    {
        cout << x << " ";
    }

    return 0;
}