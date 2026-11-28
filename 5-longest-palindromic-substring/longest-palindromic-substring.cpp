
class Solution {
public:
    string longestPalindrome(string s) {
        int start = 0;
        int maxlen = 0;
        int len = 0;
        int left, right;

        for(int k = 0; k < s.size(); k++) {
            left = k;
            right = k;

            while(left >= 0 && right < s.size()
                  && s[left] == s[right]) {
                left--;
                right++;
            }

            len = right - left - 1;

            if(len > maxlen) {
                maxlen = len;
                start = left + 1;
            }

            left = k;
            right = k + 1;

            while(left >= 0 && right < s.size()
                  && s[left] == s[right]) {
                left--;
                right++;
            }

            len = right - left - 1;

            if(len > maxlen) {
                maxlen = len;
                start = left + 1;
            }
        }

        return s.substr(start, maxlen);
    }
};
