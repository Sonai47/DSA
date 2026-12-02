class Solution {
public:
    int strStr(string haystack, string needle) {
        int j = 0;
        int i = 0;
        int counter = 0;
        

        while(j<needle.size() && i<haystack.size()){
            if(haystack[i] == needle[j]){
                counter++;
                i++;
                j++;
            } else {
                j = 0;
                i++;
                i -= counter;
                counter = 0; 
            }
        }
        if(j == needle.size()){
            return i-needle.size();
        }
        return -1;
    }
};