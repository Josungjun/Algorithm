#include <bits/stdc++.h>

using namespace std;

int N, M, L, K;

int main()
{
    cin >> N >> M >> L >> K;

    int board[N][M] = {0, };

    for (int i = 0; i < K; i++)
    {
        int x, y;
        cin >> x >> y;
        board[x][y] = 1;
    }
    return 0;
}