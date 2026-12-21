#include <bits/stdc++.h>

using namespace std;

int N, M;
int board[50][50];

int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> N >> M;
    
    int x, y, d;
    cin >> x >> y >> d;
    
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            cin >> board[i][j];
        }
    }
    
    int ans = 0;
    
    while(true)
    {
        if(board[x][y] == 0)
        {
            board[x][y] = 2;
            ans++;
        }
        
        bool moved = false;
        
        for(int i = 0; i < 4; i++)
        {
            d = (d + 3) % 4;
            
            int nx = x + dx[d];
            int ny = y + dy[d];
            
            if (board[nx][ny] == 0)
            {
                x = nx;
                y = ny;
                moved = true;
                break;
            }
        }
        
        if (!moved)
        {
            int back = (d + 2) % 4;
            
            int nx = x + dx[back];
            int ny = y + dy[back];
            
            if(board[nx][ny] == 1)
                break;
            
            x = nx;
            y = ny;
        }
    }
    
    cout << ans;
    
    return 0;
}