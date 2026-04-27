#include <bits/stdc++.h>
#include <cmath>
#include <execution>
#include <utility>
#include <vector>
using namespace std;
#define ll long long
#define str string
#define mod 1000000007

double dai1(ll x, ll y) {
    return sqrt(x*x + y*y);
}

int main() {
	ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
	ll n;
	cin >> n;
	double arr[n][2];
	for (int i = 0; i < n; i++) {
	    cin >> arr[i][0] >> arr[i][1];
	}
	// for (int i = 0; i < n; i++) {
	//     cout <<  arr[i][0] << arr[i][1] << endl;
	// }
	double max = dai1(arr[0][0], arr[0][1]);
	// cout << max << endl;
	ll posmax = 0;
	for (int i = 1; i < n; i++) {
	    double t = dai1(arr[i][0], arr[i][1]);
		// cout << t << endl;
	    if (max < t) {
			max = t;
			posmax = i;
		}
	}
	double cn = (double) (arr[posmax][0] * arr[posmax][1]);
	// cout << cn;
	double tg1 = (double) (arr[posmax][0] * arr[posmax][0]) / 2;
	double tg2 = (double) (arr[posmax][1] * arr[posmax][1]) / 2;
	double rs = (double) ((double) cn + tg1 + tg2) * 2;
	cout << rs;
	return 0;
}
