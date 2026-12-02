#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int A, B, C;
	cin >> A >> B >> C;
	if(A >= 35 && B >= 35 && C >= 35 && (A+B+C) >= 120) cout << "PASS";
	else cout << "FAIL";

}
