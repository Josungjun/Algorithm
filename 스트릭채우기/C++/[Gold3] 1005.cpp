/*
위상정렬알고리즘

순서가 정해진 작업들을 순서대로 실행해줄 떄 사용하는 알고리즘

내가 받는 화살표의 갯수를 기반으로 한다.
이게 0이 될 떄 까지 반복하는 것.

*/

#include <bits/stdc++.h>

using namespace std;

int T, N, K, W;
vector<int> buildTime;
vector<vector<int>> buildSeq;
vector<int> dp;
vector<int> depth;

void bfs()
{
    queue<int> q;
    for (int i = 1; i < N+1; i++)
        if (depth[i] == 0)
        {
            q.push(i);
            dp[i] = buildTime[i];
        }
    while(!q.empty())
    {
        int cur = q.front();
        q.pop();

        for(int i = 0; i < buildSeq[cur].size(); i++)
        {
            int nx = buildSeq[cur][i];
            if (nx > 0)
            {
                dp[nx] = max(dp[nx], buildTime[nx] + dp[cur]);
                if (--depth[nx] == 0)
                    q.push(nx);
            }
        }
    }
    return;
}

int main()
{
    ios_base::sync_with_stdio(NULL);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> T;

    while(T--)
    {
        cin >> N >> K;
        buildTime.resize(N + 1);
        buildSeq.resize(N + 1);
        dp.resize(N + 1);
        depth.resize(N + 1);

        for (int i = 0; i < N; i++)
            cin >> buildTime[i+1];

        for (int i = 0; i < K; i++)
        {
            int s, e;
            cin >> s >> e;
            buildSeq[s].push_back(e);
            depth[e]++;
        }
        cin >> W;
        bfs();
        cout << dp[W] << '\n';

        buildSeq.clear();
        buildSeq.clear();
        dp.clear();
        depth.clear();
    }
    
    return 0;
}
