#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n, total = 0, ans = 0, curr, limit;
    cin >> n;

    vector<int> v;

    for(int i = 0; i < n; i++)
    {
        int c;
        cin >> c;
        v.push_back(c);
        total += c;
    }
    
    cin >> limit;
    
    if (limit >= total)
    {
        cout << *max_element(v.begin(), v.end());
        return 0;
    }
    
    sort(v.begin(), v.end());

    for(int i = 0; i < n; i++)
    {
        curr = limit / (n - i);

        if (v[i] >= curr)
        {
            ans = max(ans, curr);
            break;
        }
        else
            limit -= v[i];

        ans = v[i];
    }
    cout << ans;
    return 0;
}