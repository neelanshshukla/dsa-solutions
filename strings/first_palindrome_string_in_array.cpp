class Solution {
private:
    bool ispalindrome(string word)
    {
        int left = 0;
        int right = word.length() - 1;

    while (left < right) 
      {
        if (word[left] != word[right]) 
        {
            return false; // Mismatch found
        }
        left++;
        right--;
      }
      return true; // All characters matched
    }

public:
    string firstPalindrome(vector<string>& words) {

        for(int i = 0; i < words.size(); i++)
        {
            if(ispalindrome(words[i])) return words[i];
        }
        return "";
    }
};