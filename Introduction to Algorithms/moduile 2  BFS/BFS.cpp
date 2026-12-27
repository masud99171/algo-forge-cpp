#include <bits/stdc++.h>
using namespace std;

vector<int> ar[1005];
bool vis[1005];
int sum = 0;

void BFS(int src)
{
    queue<int> q;
    q.push(src);
    vis[src] = true;
    while (!q.empty())
    {
        int par = q.front();
        q.pop();

        // cout << par << " ";
        sum += par;

        for (int child : ar[par])
        {
            if (vis[child] == false)
            {
                q.push(child);
                vis[child] = true;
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
        ar[a].push_back(b);
        ar[b].push_back(a);
    }
    memset(vis, false, sizeof(vis));

    int src, dst;
    cin >> src >> dst;
    BFS(src);
    if (vis[dst] == true)
        cout << "yes";
    else
        cout << "no";

    // cout << sum << " ";

    return 0;
}