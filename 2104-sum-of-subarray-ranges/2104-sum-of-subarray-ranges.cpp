class Solution {
public:
vector<int> ngi(vector<int> &nums){
    stack<int> st;
    vector<int> res;
    for(int i = nums.size()-1; i >= 0; i--){
        while(!st.empty() and nums[i]> nums[st.top()]){
            st.pop();
        }
        if(st.empty()){
            res.push_back(nums.size());
        }
        else{
        res.push_back(st.top());
        }
        st.push(i);
    }
    reverse(res.begin(), res.end());
    return res;
}
vector<int> pgi(vector<int> &nums){
    stack<int> st;
    vector<int> res;
    for(int i = 0; i < nums.size(); i++){
        while(!st.empty() and nums[i]>= nums[st.top()]){
            st.pop();
        }
        if(st.empty()){
            res.push_back(-1);
        }
        else{
            res.push_back(st.top());
        }
        st.push(i);
    }
    return res;
}
vector<int> nsi(vector<int> &nums){
    stack<int> st;
    vector<int> res;
    for(int i = nums.size()-1; i >= 0; i--){
        while(!st.empty() and nums[i]< nums[st.top()]){
            st.pop();
        }
        if(st.empty()){
            res.push_back(nums.size());
        }
        else{
           res.push_back(st.top());
        }
        st.push(i);
    }
    reverse(res.begin(), res.end());
    return res;
}
vector<int> psi(vector<int> &nums){
    stack<int> st;
    vector<int> res;
    for(int i = 0; i < nums.size(); i++){
        while(!st.empty() and nums[i]<= nums[st.top()]){
            st.pop();
        }
        if(st.empty()){
            res.push_back(-1);
        }
        else{
           res.push_back(st.top());
        }
        st.push(i);
    }
    return res;

}
    long long subArrayRanges(vector<int>& nums) {
        long long maxi = 0;
        vector<int> arr1 = ngi(nums);
        vector<int> arr2 = pgi(nums); 
        for(int i = 0; i < nums.size(); i++){
           int x = arr1[i];
           int y = arr2[i];
           long long a = x - i;
           long long b = i - y;
           long long c = a*b;
           maxi = maxi + (long long)c* (long long)nums[i];
        }
        long long mini= 0;
        vector<int> arr3 = nsi(nums);
        vector<int> arr4 = psi(nums);
        for(int i = 0; i < nums.size(); i++){
            int x = arr3[i];
            int y = arr4[i];
            long long a = x - i;
            long long b = i - y;
            long long c = a*b;
            mini = mini + (long long)c* (long long)nums[i];
        }
        return maxi - mini;
    }
};