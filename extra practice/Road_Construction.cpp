// #include <bits/stdc++.h>
// using namespace std;
// int cmp, mx;
// int par[100005];
// int group_size[100005];
// int find(int node)
// {
//     if (par[node] == -1)
//         return node;
//     int leader = find(par[node]);
//     par[node] = leader;
//     return leader;
// }

// void dsu_union(int node1, int node2)
// {
//     int leader1 = find(node1);
//     int leader2 = find(node2);
//     if (leader1 == leader2)
//         return;
//     if (group_size[leader1] >= group_size[leader2])
//     {
//         par[leader2] = leader1;
//         group_size[leader1] += group_size[leader2];
//         mx = max(mx, group_size[leader1]);
//     }
//     else
//     {
//         par[leader1] = leader2;
//         group_size[leader2] += group_size[leader1];
//         mx = max(mx, group_size[leader2]);
//     }
//     cmp--;
// }
// int main()
// {
//     int n, e;
//     cin >> n >> e;
//     cmp = n;
//     mx = 1;
//     // memset(par, -1, sizeof(par));
//     // memset(group_size, 1, sizeof(group_size));
//     for (int i = 1; i <= n; i++)
//     {
//         par[i] = -1;
//         group_size[i] = 1;
//     }

//     while (e--)
//     {
//         int a, b;
//         cin >> a >> b;
//         dsu_union(a, b);
//         cout << cmp << " " << mx << endl;
//     }
//     // for (int i = 1; i <= n; i++)
//     // {
//     //     cout << i << " " << par[i] << " " << group_size[i] << endl;
//     // }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int n, e;
int cmp, mx, sz;
bool vis[1005];
vector<int> adj_list[1005];
int ans = 1;
void dfs(int src)
{
    vis[src] = true;
    // cmp--;
    sz++;
    for (int child : adj_list[src])
        if (!vis[child])
            dfs(child);
}
int main()
{
    cin >> n >> e;
    cmp = 0;
    // mx = 1;
    while (e--)
    {
        int a, b;
        cin >> a >> b;

        adj_list[a].push_back(b);
        adj_list[b].push_back(a);

        memset(vis, false, sizeof(vis));

        int cmp = 0;
        int mx = 0;

        for (int i = 1; i <= n; i++)
        {
            if (!vis[i])
            {
                sz = 0;
                dfs(i);

                cmp++;
                mx = max(mx, sz);
            }
        }

        cout << cmp << " " << mx << endl;
    }

    return 0;
}