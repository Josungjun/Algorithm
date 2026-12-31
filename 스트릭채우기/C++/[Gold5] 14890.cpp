#include <iostream>
using namespace std;

int N, L;
int board[100][100];

bool check(int r, int c, int dr, int dc) {
    int cnt = 1;

    for (int i = 1; i < N; ++i) {
        int diff = board[r + dr][c + dc] - board[r][c];

        r += dr;
        c += dc;

        if (diff == 0) {
            ++cnt;
        }
        else if (diff == 1 && cnt >= L) {
            cnt = 1;
        }
        else if (diff == -1 && cnt >= 0) {
            cnt = 1 - L;
        }
        else {
            return false;
        }
    }

    return cnt >= 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> L;

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            cin >> board[i][j];

    int ans = 0;

    for (int i = 0; i < N; ++i) {
        ans += check(i, 0, 0, 1); // 가로
        ans += check(0, i, 1, 0); // 세로
    }

    cout << ans << '\n';

    return 0;
}