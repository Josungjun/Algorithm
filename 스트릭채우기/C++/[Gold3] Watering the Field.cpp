#include <bits/stdc++.h>

using namespace std;
using pli = pair<int, int>;

vector<pair<int, int>> coor;
vector<bool> visited;
int N, C;

int dist(int x1, int x2, int y1, int y2)
{
    return pow((x2 - x1), 2) + pow((y2 - y1), 2);
}

long long prim(int start)
{
    // 가중치, 도착 정점
    priority_queue<pli, vector<pli>, greater<pli>> pq;

    pq.push({0, start});

    long long total = 0;

    while(!pq.empty())
    {
        auto [cost, node] = pq.top();
        pq.pop();

        if (visited[node])
            continue;

        visited[node] = true;
        total += cost;

        for (int i = 0; i < N; i++)
        {
            if (!visited[i])
            {
                int cur_cost = dist(coor[node].first, coor[i].first, coor[node].second, coor[i].second);
                if (cur_cost < C)
                    continue;
                pq.push({cur_cost, i});
            }
        }
    }

    for(auto c : visited)
    {
        if(c == false)
            return -1;
    }
    return total;
}

int main()
{
    ios::sync_with_stdio(NULL);
    cin.tie(0);
    cout.tie(0);

    cin >> N >> C;
    visited.resize(N, false);

    for(int i = 0; i < N; i++)
    {
        int x, y;
        cin >> x >> y;
        coor.push_back({x, y});
    }

    cout << prim(0) << '\n';
}