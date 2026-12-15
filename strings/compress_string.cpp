class Solution {
public:
    int compress(vector<char>& chars) {
        
        int write = 0;
        int read = 0;
        int n = chars.size();

        while(read < n)
        {
            char ch = chars[read];

            int count = 0;
            while(read < n && chars[read] == ch)
            {
                read++;
                count++;
            }

            chars[write++] = ch;

            if(count > 1)
            {
                for(char digit : to_string(count))
                {
                    chars[write++] = digit;
                }
            }
        }
        return write;
    }
};