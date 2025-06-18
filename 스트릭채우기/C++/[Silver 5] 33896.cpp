//아깝게 놓친 COSS 장학금

#include <bits/stdc++.h>

using namespace std;

int scholarship(int score, int cost, int risk)
{
    return (score * score * score) / (cost * (risk + 1));
}

int main()
{
    int t;
    cin >> t;
    priority_queue<tuple<int, int, string>, vector<tuple<int, int, string>>, greater<>> h;


    while(t--)
    {
        string name;
        int score, risk, cost;
        cin >> name >> score >> risk >> cost;
        int scholar = scholarship(score, cost, risk);
        h.push({-scholar, cost, name});
    }

    h.pop();
    //stuructured binding 인데 c++17 이상 부터 가능
    auto [a, b, c] = h.top();
    /*
    아님 이런 식으로
    auto a = h.top();
    get<0>(a) 이런 식으로 쓸 수 있음.
    */

    cout << c;
    return 0;
}