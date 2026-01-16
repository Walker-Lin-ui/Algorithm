//牛奶运输 最短路径加运输量最大
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <algorithm>
#include <tuple>
using namespace std;

typedef long long ll;
typedef pair<ll, ll> pii;

const ll INF = 1e18;

vector<ll> dijkstra(ll start, vector<vector<pii>> &graph, ll n)
{
    vector<ll> dist(n + 1, INF);
    dist[start] = 0;
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, start});

    while (!pq.empty())
    {
        ll d = pq.top().first;
        ll node = pq.top().second;
        pq.pop();

        if (d != dist[node])
            continue;

        for (auto &edge : graph[node])
        {
            ll neighbor = edge.first;
            ll weight = edge.second;
            ll new_dist = d + weight;

            if (new_dist < dist[neighbor])
            {
                dist[neighbor] = new_dist;
                pq.push({new_dist, neighbor});
            }
        }
    }
    return dist;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n, m, X;
    cin >> n >> m >> X;

    vector<tuple<ll, ll, ll, ll>> edges;

    for (ll i = 0; i < m; i++)
    {
        ll u, v, L, c;
        cin >> u >> v >> L >> c;
        edges.push_back(make_tuple(u, v, L, c)); // 使用 make_tuple 而不是 {}
    }

    double ans = INF;

    for (auto &edge : edges)
    {
        ll u0 = get<0>(edge);
        ll v0 = get<1>(edge);
        ll L0 = get<2>(edge);
        ll c0 = get<3>(edge);

        vector<vector<pii>> graph(n + 1);

        for (auto &e : edges)
        {
            ll u = get<0>(e);
            ll v = get<1>(e);
            ll L = get<2>(e);
            ll c = get<3>(e);

            if (c >= c0)
            {
                graph[u].push_back({v, L});
                graph[v].push_back({u, L});
            }
        }

        vector<ll> dist1 = dijkstra(1, graph, n);
        vector<ll> dist2 = dijkstra(n, graph, n);

        if (dist1[u0] < INF && dist2[v0] < INF)
        {
            ll total_delay = dist1[u0] + L0 + dist2[v0];
            double total_time = total_delay + (double)X / c0;
            if (total_time < ans)
            {
                ans = total_time;
            }
        }

        if (dist1[v0] < INF && dist2[u0] < INF)
        {
            ll total_delay = dist1[v0] + L0 + dist2[u0];
            double total_time = total_delay + (double)X / c0;
            if (total_time < ans)
            {
                ans = total_time;
            }
        }
    }

    cout << (ll)ans << endl;

    return 0;
}