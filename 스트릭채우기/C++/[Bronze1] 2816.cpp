#include <bits/stdc++.h>

using namespace std;

vector<string> channel;
int n;

void find_ans()
{
    int now = 0;
    while(now < n)
    {
        if (channel[now] == "KBS1")
            break;
        cout << 1;
        now++;
    }

    while(now > 0)
    {
        swap(channel[now], channel[now - 1]);
        cout << 4;
        now--;
    }

    while(now < n)
    {
        if(channel[now] == "KBS2")
            break;
        cout << 1;
        now++;
    }

    while(now > 1)
    {
        swap(channel[now], channel[now - 1]);
        cout << 4;
        now--;
    } 
}

int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        channel.push_back(s);
    }
    find_ans();
    return 0;
}