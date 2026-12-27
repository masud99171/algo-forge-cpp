#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool vis[1005];

void DFS(int src)
{
    //base case lagbe na karon ekhane vis hocche;


    cout << src << " ";
    vis[src] = true;
    for (int child : adj_list[src])
    {
        if (!vis[child])
            DFS(child);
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
    DFS(0);

    return 0;
}