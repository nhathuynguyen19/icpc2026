#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
#define ll long long
#define str string
#define mod 1000000007

int main() {
	ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
	str doi1, doi2;
	vector<int> dsdoi1, dsdoi2;
	// nhap ten doi 1
	getline(cin, doi1);
	// nhap vo cong doi 1
	while (true) {
	    int vocong;
	    cin >> vocong;
		if (vocong != -1) {
            dsdoi1.push_back(vocong);
		} else {
            break;
		}
	}
	// nhap ten doi 2
	cin.ignore();
	getline(cin, doi2);
	// nhap vo cong doi 2
	while (true) {
	    int vocong;
	    cin >> vocong;
		if (vocong != -1) {
            dsdoi2.push_back(vocong);
		} else {
            break;
		}
	}
	// cout << doi1 << endl;
	// for (int x: dsdoi1) {
	//     cout << x << " ";
	// }
	// cout << endl;
	// cout << doi2 << endl;
	// for (int x: dsdoi2) {
	//     cout << x << " ";
	// }
	// cout << endl;
	// sap xep doi
	sort(dsdoi1.begin(), dsdoi1.end());
	sort(dsdoi2.begin(), dsdoi2.end());


	// cout << doi1 << endl;
	// for (int x: dsdoi1) {
	//     cout << x << " ";
	// }
	// cout << endl;
	// cout << doi2 << endl;
	// for (int x: dsdoi2) {
	//     cout << x << " ";
	// }
	// cout << endl;

	ll diem1 = 0, diem2 = 0;

	// thang 1
	if (dsdoi1[dsdoi1.size() - 3] > dsdoi2[dsdoi2.size() - 1]) {
	    diem1 += 3;
	} else if (dsdoi1[dsdoi1.size() - 3] == dsdoi2[dsdoi2.size() - 1]) {
	    diem1 += 1;
		diem2 += 1;
	} else {
        diem2 += 3;
	}
	// cout << dsdoi2[dsdoi2.size() - 3];
	// cout << diem1 << endl;
	// cout << diem2 << endl;
	// thang 2
	if (dsdoi1[dsdoi1.size() - 1] > dsdoi2[dsdoi2.size() - 2]) {
	    diem1 += 3;
	} else if (dsdoi1[dsdoi1.size() - 1] == dsdoi2[dsdoi2.size() - 2]) {
	    diem1 += 1;
		diem2 += 1;
	} else {
        diem2 += 3;
	}
	// cout << dsdoi1[dsdoi1.size() - 1] << endl;
	// cout << dsdoi2[-2] << endl;
	// cout << diem1 << endl;
	// cout << diem2 << endl;

	// thang 3
	if (dsdoi1[dsdoi1.size() - 2] > dsdoi2[dsdoi2.size() - 3]) {
	    diem1 += 3;
	} else if (dsdoi1[dsdoi1.size() - 2] == dsdoi2[dsdoi2.size() - 3]) {
	    diem1 += 1;
		diem2 += 1;
	} else {
        diem2 += 3;
	}

	// cout << diem1 << endl;
	// cout << diem2 << endl;
	if (diem1 > diem2) {
	    cout << doi1;
	} else if (diem1 == diem2) {
	    cout << "Hoa";
	} else {
	    cout << doi2;
	}
	return 0;
}
