class Solution {
public:
unordered_map<int, int> dp;
int fx(int x, int n){
    if(x==n){
        return 1;
    }
    if(x>n){
        return 0;
    }
    if(dp.find(x)!= dp.end()){
      return dp[x];  
    }
    int a = fx(x+1, n);
    int b = fx(x+2, n);
    dp[x] = a + b;
    return a + b;
}
    int climbStairs(int n) {
       return fx(0, n); 
    }
};