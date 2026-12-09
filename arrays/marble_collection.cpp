#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int T;
	cin >> T;
	while(T--)
	{
	    int N;
	    cin >> N;
	    vector<long long> A(N,0); 
	    for(int i = 0; i < N; i++)
	    {
	        cin >> A[i];
	    }
	    
	    long long minIndex = min_element(A.begin(), A.end()) - A.begin();
	    
	    long long m = A[minIndex];
	    
	    long long total = 0;
	    for(int i = 0; i < N; i++)
	    {
	        total += min(A[i], 2 * m);
	    }
	    
	    cout << total << "\n";
	}
	return 0;
}
