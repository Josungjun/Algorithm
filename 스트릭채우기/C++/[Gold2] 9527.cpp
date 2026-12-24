#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

ll counter(ll n) {
	ll sum = 0;
	n++;

	for (ll i = 1; i < n; i *= 2) {
		ll q = n / i;
		ll r = n % i;

		sum += (q / 2) * i;

		if (q % 2 == 1)
			sum += r;
	}

	return sum;
}

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);

	ll A, B;
	cin >> B >> A;
	ll total = counter(A) - counter(B-1);
	cout << total << '\n';
	return 0;
}