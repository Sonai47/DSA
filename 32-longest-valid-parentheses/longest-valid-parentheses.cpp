class Solution {
public:
    int longestValidParentheses(string s) {
        vector<int> stack = {};
        stack.push_back(-1);
        int len = 0;
        
        for(int i = 0;i<s.size();i++){
            if(s[i]=='('){
                stack.push_back(i);
            }else{
                stack.pop_back();
                if(stack.empty()){
                    stack.push_back(i);
                }else{
                    len = max(len,i-stack.back());
                }
            }
        }
        return len;
    }
};