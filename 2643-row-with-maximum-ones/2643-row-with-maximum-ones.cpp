class Solution {
public:
    int find(vector<int>& temp) {
        int count = 0;
        for (int i = 0; i < temp.size(); i++) {
            if (temp[i] == 1) {
                count++;
            }
        }
        return count;
    }
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int maxi = 0;
        int y = 0;
        for (int i = 0; i < mat.size(); i++) {
            vector<int> temp = mat[i];
            int x = find(temp);
            if(x> maxi){
                maxi = x;
                y = i;
            }
        }
        return {y, maxi};
    }
};