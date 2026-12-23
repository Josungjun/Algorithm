#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t = 3;
    while(t--)
    {
        int dp[50001] = {0, };
        int n, sum = 0;
        cin >> n;
        vector<pair<int, int>> coins(n);
        dp[0] = 1;
        
        for(int i = 0; i < n; i++)
        {
            cin >> coins[i].first >> coins[i].second;
            sum += coins[i].first * coins[i].second;
        }
        
        int target = sum / 2;
        
        if (sum % 2 != 0)
        {
            cout << 0 << '\n';
            continue;
        }
        
        for (int i = 0; i < n; i++)
        {
            int x = coins[i].first;
            int y = coins[i].second;
            
            for (int j = target; j >= x; j--)
            {
                for (int k = 1; k <= y && j >= x * k; k++)
                {
                    if(dp[j - x * k])
                    {
                        dp[j] = 1;
                        break;
                    }
                }
            }
        }
        
        cout << dp[target] << '\n';
    }
    return 0;
}