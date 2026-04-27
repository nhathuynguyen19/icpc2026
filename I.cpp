#include <bits/stdc++.h>
#include <vector>
using namespace std;
#define ll long long
#define str string
#define mod 1000000007

void add(vector<ll> &a, str cuc) {
    if (cuc == "MAX") {
        ll tich = 1;
        for (int i = 0; i < a.size(); i++) {
            tich *= a[i];
        }
        if (tich == 0) cout << tich * 0 << endl;
        else if (tich == 1) cout << tich * 1 << endl;
        else if (tich == -1) cout << tich * -1 << endl;
    } else if (cuc == "MIN") {
        ll tich = 1;
        for (int i = 0; i < a.size(); i++) {
            tich *= a[i];
        }
        if (tich == 0) cout << tich * 0;
        else if (tich == 1) cout << tich * -1 << endl;
        else if (tich == -1) cout << tich * 1 << endl;
    }
}

void del(vector<ll> &a, str cuc) {
    if (cuc == "MAX") {
        ll am = 0;
        ll tich = 1;
        for (int i = 0; i < a.size(); i++) {
            if (a[i] < 0) {
                am += 1;
            }
        }
        sort(a.begin(), a.end());
        ll pos;
        if (am % 2 == 0) {
            for (int i = 0; i < a.size(); i++) {
                if (a[i] >= 0) {
                    pos = i;
                }
            }
            for (int i = 0; i < a.size(); i++) {
                if (i != pos) {
                    tich *= a[i];
                }
            }
            cout << tich << endl;
        } else {
            for (int i = 0; i < a.size(); i++) {
                if (a[i] <= 0) {
                    pos = i;
                }
            }
            for (int i = 0; i < a.size(); i++) {
                if (i != pos) {
                    tich *= a[i];
                }
            }
            cout << tich << endl;
        }
    } else if (cuc == "MIN") {
        ll am = 0;
        ll tich = 1;
        for (int i = 0; i < a.size(); i++) {
            if (a[i] < 0) {
                am += 1;
            }
        }
        sort(a.begin(), a.end());
        ll pos;
        if (am % 2 == 0) {
            for (int i = 0; i < a.size(); i++) {
                if (a[i] <= 0) {
                    pos = i;
                }
            }
            for (int i = 0; i < a.size(); i++) {
                if (i != pos) {
                    tich *= a[i];
                }
            }
            cout << tich << endl;
        } else {
            for (int i = 0; i < a.size(); i++) {
                if (a[i] >= 0) {
                    pos = i;
                }
            }
            for (int i = 0; i < a.size(); i++) {
                if (i != pos) {
                    tich *= a[i];
                }
            }
            cout << tich << endl;
        }
    }
}

int main() {
	ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
	ll t;
	cin >> t;
	for (int i = 0; i < t; i++) {
    	ll n;
    	vector<ll> a;
        str type, cuc;
        cin >> n;
        for (int j = 0; j < n; j++) {
            ll t;
            cin >> t;
            a.push_back(t);
        }
        cin >> type >> cuc;
        if (type == "ADD") {
            add(a, cuc);
        } else if (type == "DELETE") {
            del(a, cuc);
        }
	}
	return 0;
}
