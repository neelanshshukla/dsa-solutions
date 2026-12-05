class Solution {
public:
    string resultingString(string s) 
    {
       string st;
       for(char c: s)
       {
         int d = abs(st.empty() ? 0 : st.back() - c);
         if(!st.empty() && (d == 1 || d == 25)) st.pop_back();
         else st.push_back(c);
       }
       return st;
    }
};