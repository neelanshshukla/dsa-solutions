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
	   vector<bool> lamps(N + 1, false); 
	    
	    for(int i = 1 ; i <= N; i++)
	    {
	        for (int j = i; j <= N; j += i) 
	        {
                lamps[j] = !lamps[j];
            }
            
            if (lamps[i] == true && i + 1 <= N) 
            {
                lamps[i + 1] = !lamps[i + 1];
            }
	        
	    }
	    
	    int count_on = 0;
	    for(int i = 1; i <=N; i++)
	    {
	        if(lamps[i] == true) count_on++;
	    }
	    cout << count_on << "\n";
	    
	}

}
