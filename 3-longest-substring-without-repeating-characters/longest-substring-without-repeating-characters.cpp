
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0;
        int len = 0;
        int maxLen = 0;
        unordered_set<char> seen;

        for(int j = 0; j < s.size(); j++) {

            while(seen.find(s[j]) != seen.end()) {
                seen.erase(s[i]);
                i++;
            }

            seen.insert(s[j]);

            len = j - i + 1;
            maxLen = max(maxLen, len);
        }

        return maxLen;
    }
};
