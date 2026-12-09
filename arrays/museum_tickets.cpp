#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) 
    {
        int N;
        cin >> N;
        
        vector<long long> A(N);
        
        for (int i = 0; i < N; i++) 
        {
            cin >> A[i];
        }

        long long curMin = A[0], result = 0;
        
        for (int i = 0; i < N; i++)
        {
            curMin = min(curMin, A[i]);  
            result += curMin;
        }
        cout << result << "\n";
    }
    return 0;
}
