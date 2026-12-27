#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
int parent[1005];
int level[1005];
bool vis[1005];

void BFS(int src)
{
    queue<int> q;
    q.push(src);
    level[src] = 0;
    vis[src] = true;
    while (!q.empty())
    {
        int par = q.front();
        q.pop();
        for (int child : adj_list[par])
        {
            if (!vis[child])
            {
                q.push(child);
                vis[child] = true;
                level[child] = level[par] + 1;
                parent[child] = par;
            }
        }
    }
}
int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(vis, false, sizeof(vis));
    memset(level, -1, sizeof(level));
    memset(parent,-1,sizeof(parent));
    int src, dst;
    cin >> src >> dst;
    BFS(1);

    int node = dst;
    while (node != -1)
    {
    }

    return 0;
}