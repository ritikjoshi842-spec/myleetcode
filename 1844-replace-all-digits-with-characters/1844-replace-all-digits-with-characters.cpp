class Solution {
public:
    string replaceDigits(string s) {
       int i = 0;
       while(i<s.size()){
        char x = s[i];
        i++;
        if(i<s.size()){
            char y = s[i];
            int a = y - '0';
            int temp = x;
            int temp2 = x + a;
            char b = temp2;
            s[i] = b;
            i++;
        }
       }
       return s; 
    }
};