class Solution {
public:
    string gcdOfStrings(string str1, string str2) {

        if ((str1 + str2) != (str2 + str1))
            return "";
        int gcdlen = gcd(str1.length(), str2.length());
        string result = "";
        for (int i = 0; i < gcdlen; i++) {
            result = result + str1[i];
        }
        return result;
    }
};