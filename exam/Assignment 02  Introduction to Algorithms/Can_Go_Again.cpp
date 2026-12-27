#include <bits/stdc++.h>
using namespace std;
int n, e;
long long dis[100005];
class Edge
{
public:
    int a, b;
    long long c;
    Edge(int a, int b, long long c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};
vector<Edge> edge_list;
bool cycle = false;
void bellmen_fard()
{
    for (int i = 0; i < n - 1; i++)
        for (Edge ed : edge_list)
        {
            int a, b;
            long long c;
            a = ed.a;
            b = ed.b;
            c = ed.c;
            if (dis[a] != LLONG_MAX && dis[a] + c < dis[b])
                dis[b] = dis[a] + c;
        }

    for (Edge ed : edge_list)
    {
        int a, b;
        long long c;
        a = ed.a;
        b = ed.b;
        c = ed.c;
        if (dis[a] != LLONG_MAX && dis[a] + c < dis[b])
            cycle = true;
    }
}
int main()
{
    cin >> n >> e;
    while (e--)
    {
        int a, b;
        long long c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a, b, c));
    }
    for (int i = 0; i <= n; i++)
    {
        dis[i] = LLONG_MAX;
    }
    int src;
    cin >> src;

    dis[src] = 0;
    bellmen_fard();
    int t;
    cin >> t;
    while (t--)
    {
        int d;
        cin >> d;
        if (cycle)
        {
            cout << "Negative Cycle Detected" << endl;
            break;
        }
        else if (dis[d] == LLONG_MAX)
            cout << "Not Possible" << endl;

        else
            cout << dis[d] << endl;
    }

    return 0;
}