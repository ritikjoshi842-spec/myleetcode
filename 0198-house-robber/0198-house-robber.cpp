class Solution {
public:
int fx(int idx, vector<int> &nums, int free, int n, vector<vector<int>> &dp){
    if(idx==n){
      return 0; 
    }
    if(dp[idx][free]!= -1){
        return dp[idx][free];
    }
    if(free==1){
        int ch1 = nums[idx] + fx(idx+1, nums, 0, n, dp);
        int ch2 = fx(idx+1, nums, 1, n, dp);
        dp[idx][free] = max(ch1, ch2);
        return max(ch1, ch2);
    }
    else{
        int ch1 = fx(idx+1, nums, 1, n, dp);
        dp[idx][free] = ch1;
        return ch1;
    }
}
    int rob(vector<int>& nums) {
        vector<vector<int>> dp(nums.size(), vector<int>(2, -1));
        return fx(0, nums, 1, nums.size(), dp);
    }
};