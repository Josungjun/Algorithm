#include <bits/stdc++.h>

using namespace std;

int main()
{
    int H, W, N, M;
    cin >> H >> W >> N >> M;
    
    cout << (1 + (H - 1) / (N + 1)) * (1 + (W - 1) / (M + 1)) << '\n';
    return 0;
}