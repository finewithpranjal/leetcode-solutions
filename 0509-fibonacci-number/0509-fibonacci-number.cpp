class Solution {
public:
    unordered_map<int, int>dp;

    int fibonacci(int n) {
        if(n<=1) return n;
        if(dp.find(n)!= dp.end()) 
         {
            return dp[n];
         }
        
        int ans = fibonacci(n-1) + fibonacci(n-2);
        dp[n] = ans;
        return ans;
    }

    int fib(int n) {
      return  fibonacci(n);
     }
   

};