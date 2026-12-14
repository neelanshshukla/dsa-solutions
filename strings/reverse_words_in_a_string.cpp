class Solution {
public:
    string reverseWords(string s) {
        // Wrap the string in a stream so we can read it word by word
        istringstream iss(s);
        vector<string> words;
        string word;

        // ">>" skips any spaces, then reads one word up to the next space.
        // Leading, trailing, and repeated spaces never produce an empty word.
        while (iss >> word) {
            words.push_back(word);  // Save each word in order
        }

        // Reverse the list of words: ["the", "sky", "is", "blue"] -> ["blue", "is", "sky", "the"]
        reverse(words.begin(), words.end());

        // Join the words with exactly one space between each pair
        string result;
        for (int i = 0; i < words.size(); i++) {
            if (i > 0) result += ' ';  // Add a space before every word except the first
            result += words[i];
        }

        return result;  // No leading or trailing space, since none was ever added
    }
};