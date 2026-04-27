#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define str string
#define mod 1000000007

int main() {
	ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
	ll n, rs = 0;
	cin >> n;
	ll a[n];
	for (int i = 0; i < n; i++) {
	    cin >> a[i];
    }
	for (int i = 0; i < n - 2; i++) {
	    for (int j = i + 1; j < n - 1; j++) {
			for (int k = j + 1; k < n; k++) {
			    if (a[i] + a[j] <= a[k] || a[i] + a[k] <= a[j] || a[k] + a[j] <= a[i]) rs += 1;
			}
		}
	}
	cout << rs;
	return 0;
}
