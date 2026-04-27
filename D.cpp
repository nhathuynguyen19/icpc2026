#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define str string
#define mod 1000000007

void kiemtra(ll num, ll &chamk, ll &kchamk, ll n, bool dacham, ll k) {
    if (num == k) {
        chamk += 1;
        dacham = true;
    }
    else if (num == n) {
        if (!dacham) {
            kchamk += 1;
        } else {
            chamk += 1;
        }
        return;
    }
    else {
        if (num > n) {
            return;
        } else {
            kiemtra(num + 1, chamk, kchamk, n, dacham, k);
            kiemtra(num + 2, chamk, kchamk, n, dacham, k);
        }
    }
}

int main() {
	ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
	ll n, k;
	cin >> n >> k;
	ll chamk = 0, kchamk = 0;
	bool dk;
	if (k != 1) {
	    dk = false;
	} else {
	    dk = true;
	}
	kiemtra(1, chamk, kchamk, n, dk, k);
	cout << chamk << endl;
	cout << kchamk << endl;
	return 0;
}
