class Solution {
public:
    int climbStairs(int n) {
        vector<int> table = {0,1,2};
        for(int i = 3;i<=n;i++){
            table.push_back(table[i-1]+table[i-2]);
        }
        if(n == 1){
            return 1;
        }else if(n == 2){
            return 2;
        }else{
            return table[n];
        }
    }
};