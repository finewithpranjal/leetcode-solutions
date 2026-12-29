class Solution {
public:
    unordered_map<int, int>dp;
    int fun(int i, int n ) 
    {
      // Base cases.
        if(i==n) return 1;
        if(i>n) return 0;

     // Find in dp
        if(dp.find(i) != dp.end())
        {
            return dp[i];
        }
        int a1 = fun(i+1, n);
        int a2 = fun(i+2, n);

        int ans = a1+a2;
        dp[i] = ans;

        return ans;
    }
    int climbStairs(int n) {
        return fun(0, n);
    }
};