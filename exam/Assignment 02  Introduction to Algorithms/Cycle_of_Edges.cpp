#include <bits/stdc++.h>
using namespace std;
int n, e;
bool vis[10000005];
vector<int> adj_list[10000005];
int cycle = 0;
void dfs(int src, int parent)
{
    vis[src] = true;
    for (int child : adj_list[src])
    {

        if (!vis[child])
            dfs(child, src);
        else if (vis[child] && child != parent)
            cycle++;
    }
}
int main()
{
    memset(vis, false, sizeof(vis));
    cin >> n >> e;
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    dfs(1, -1);
    cout << cycle/2 << endl;
    return 0;
}