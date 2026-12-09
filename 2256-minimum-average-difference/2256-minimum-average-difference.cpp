class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long prefix = 0;
        long long suffix = 0;
        for(int i = 0; i < nums.size(); i++){
            suffix = suffix + nums[i];
        }
        int ans = 0;
        int n = nums.size();
        int mini = INT_MAX;
        for(int i = 0; i < nums.size(); i++){
            prefix = prefix + nums[i];
            suffix = suffix - nums[i];
            long long x = prefix/(long long)(i+1);
            long long y;
            if((n-i-1)!=0){
                y = suffix/(long long)(n-i-1);
            }
            else{
                y = 0;
            }
            int diff = abs(x - y);
            if(diff< mini){
                ans = i;
                mini = diff;
            }
        }
        return ans;
    }
};