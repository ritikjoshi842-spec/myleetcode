class Solution {
public:
    int secondHighest(string s) {
        int second_largest = -1;
        int largest = -1;
        for(int i = 0; i <s.size(); i++){
            if(s[i]>='0' and s[i]<='9'){
                int num = s[i] - '0';
                if(num>largest){
                    second_largest = largest;
                    largest = num;
                }
                else if(num>second_largest and num<largest){
                    second_largest = num;
                }
                else{
                    
                }
            }
        }
        if(second_largest==INT_MIN){
            return -1;
        }
        return second_largest;
    }
};