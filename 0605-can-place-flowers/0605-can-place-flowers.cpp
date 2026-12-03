class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        if(n==0){
            return true;
        }
        if(flowerbed.size()==1){
            if(flowerbed[0]==0){
                return true;
            }
            else{
                return false;
            }
        }
        int count = 0;
        for(int i = 0; i < flowerbed.size(); i++){
            if(flowerbed[i]==0){
              if(i==0){
                if(flowerbed[i+1]==0){
                    count++;
                    flowerbed[i]= 1;
                    if(count==n){
                        return true;
                    }
                }
              }
              else if(i==flowerbed.size()-1){
                if(flowerbed[i-1]==0){
                    count++;
                    flowerbed[i] = 1;
                    if(count==n){
                        return true;
                    }
                }
              }
              else if(flowerbed[i-1]==0 and flowerbed[i+1]==0){
                count++;
                flowerbed[i] = 1;
                if(count==n){
                    return true;
                }
              }
            }
        }
        return false;
    }
};