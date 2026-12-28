
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    while (cin >> s && s != "0") {
        bool flag = true;
        int n = s.size();

        for (int i = 0; i < n / 2; i++) {
            if (s[i] != s[n - 1 - i]) {
                flag = false;
                break;
            }
        }

        cout << (flag ? "yes" : "no") << '\n';
    }

    return 0;
}
