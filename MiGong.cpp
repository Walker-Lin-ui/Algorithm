#include <iostream>
#include <vector>
#include <queue>
#include <cstring>
#include <climits>
using namespace std;

typedef long long ll;

const ll INF = 1e18;

class Dinic
{
public:
    Dinic(int n) : n(n), g(n), level(n), iter(n) {}

    void add_edge(int u, int v, ll cap)
    {
        g[u].push_back({v, cap, (int)g[v].size()});
        g[v].push_back({u, 0, (int)g[u].size() - 1});
    }

    ll max_flow(int s, int t)
    {
        ll flow = 0;
        while (bfs(s, t))
        {
            fill(iter.begin(), iter.end(), 0);
            ll f;
            while ((f = dfs(s, t, INF)) > 0)
            {
                flow += f;
            }
        }
        return flow;
    }

private:
    int n;
    struct Edge
    {
        int to;
        ll cap;
        int rev;
    };
    vector<vector<Edge>> g;
    vector<int> level;
    vector<int> iter;

    bool bfs(int s, int t)
    {
        fill(level.begin(), level.end(), -1);
        queue<int> q;
        level[s] = 0;
        q.push(s);
        while (!q.empty())
        {
            int u = q.front();
            q.pop();
            for (const Edge &e : g[u])
            {
                if (e.cap > 0 && level[e.to] < 0)
                {
                    level[e.to] = level[u] + 1;
                    q.push(e.to);
                }
            }
        }
        return level[t] >= 0;
    }

    ll dfs(int u, int t, ll f)
    {
        if (u == t)
            return f;
        for (int &i = iter[u]; i < g[u].size(); i++)
        {
            Edge &e = g[u][i];
            if (e.cap > 0 && level[u] < level[e.to])
            {
                ll d = dfs(e.to, t, min(f, e.cap));
                if (d > 0)
                {
                    e.cap -= d;
                    g[e.to][e.rev].cap += d;
                    return d;
                }
            }
        }
        return 0;
    }
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int Q, N, M;
    cin >> Q >> N >> M;

    int dirs[8][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}, {-1, -1}, {-1, 1}, {1, -1}, {1, 1}};

    while (Q--)
    {
        vector<vector<int>> grid(N, vector<int>(M));
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < M; j++)
            {
                cin >> grid[i][j];
            }
        }

        vector<vector<bool>> visited(N, vector<bool>(M, false));
        queue<pair<int, int>> q;
        if (grid[0][0] == 0)
        {
            q.push({0, 0});
            visited[0][0] = true;
        }
        bool found_all_zero_path = false;
        while (!q.empty())
        {
            auto [i, j] = q.front();
            q.pop();
            if (i == N - 1 && j == M - 1)
            {
                found_all_zero_path = true;
                break;
            }
            for (int d = 0; d < 8; d++)
            {
                int ni = i + dirs[d][0];
                int nj = j + dirs[d][1];
                if (ni >= 0 && ni < N && nj >= 0 && nj < M && !visited[ni][nj] && grid[ni][nj] == 0)
                {
                    visited[ni][nj] = true;
                    q.push({ni, nj});
                }
            }
        }

        if (found_all_zero_path)
        {
            cout << -1 << '\n';
            continue;
        }

        int total_nodes = 2 * N * M + 2;
        Dinic dinic(total_nodes);
        int s = 0;
        int t = 2 * N * M + 1;
        int NM = N * M;

        dinic.add_edge(s, 1, INF);
        dinic.add_edge(NM + NM, t, INF);

        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < M; j++)
            {
                int idx = i * M + j + 1;
                if (grid[i][j] == -1)
                {
                    dinic.add_edge(idx, idx + NM, 0);
                }
                else if (grid[i][j] == 0)
                {
                    dinic.add_edge(idx, idx + NM, INF);
                }
                else
                {
                    dinic.add_edge(idx, idx + NM, grid[i][j]);
                }

                if (grid[i][j] != -1)
                {
                    for (int d = 0; d < 8; d++)
                    {
                        int ni = i + dirs[d][0];
                        int nj = j + dirs[d][1];
                        if (ni >= 0 && ni < N && nj >= 0 && nj < M && grid[ni][nj] != -1)
                        {
                            int nidx = ni * M + nj + 1;
                            dinic.add_edge(idx + NM, nidx, INF);
                        }
                    }
                }
            }
        }

        ll flow = dinic.max_flow(s, t);
        cout << flow << '\n';
    }

    return 0;
}