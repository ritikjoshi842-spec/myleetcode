class Solution {
public:
int func(vector<vector<int>>& mat, int mid){
    int maxi = 0;
    for(int i = 0; i < mat.size(); i++){
        if(mat[i][mid]> mat[maxi][mid]){
            maxi = i;
        }
    }
    return maxi;
}
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
       int low = 0;
       int high = mat[0].size() - 1;
       while(low<= high){
        int mid = low + (high - low)/2;
        int idx = func(mat, mid);
        int left;
        if(mid==0){
            left = -1;
        }
        else{
            left = mat[idx][mid-1];
        }
        int right;
        if(mid==mat[0].size()-1){
            right = -1;
        }
        else{
            right = mat[idx][mid+1];
        }
        if(left<mat[idx][mid] and mat[idx][mid]>right){
            return {idx, mid};
        }
        else if(left>mat[idx][mid]){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
       } 
       return {-1, -1};
    }
};