class Solution {
private:
    bool isVowel(char ch)
    {
        char lower = tolower(ch);
        return lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u';
    }
public:
    string reverseVowels(string s) {

        int front = 0;
        int back = s.length()-1;

        while(front < back)
        {
            if(!isVowel(s[front]))
            {
                front++;
            }
            else if(!isVowel(s[back]))
            {
                back--;
            }
            else
            {
                swap(s[front], s[back]);
                front++;
                back--;
            }
        }
        return s;
        
    }
};