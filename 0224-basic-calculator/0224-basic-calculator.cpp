class Solution {
public:
    int calculate(string s) {
        stack<long long> st;
        int i = 0;
        long long res = 0;
        long long num = 0;
        int sign = 1;
        while(i< s.size()){
            if(s[i]>='0' and s[i]<='9'){
              int x = s[i] - '0';
              num = num*10 + x;
            }
            else if(s[i]=='-'){
                res = res + num * sign;
                num = 0;
                sign = -1;
            }
            else if(s[i]=='+'){
                res = res + num * sign;
                num = 0;
                sign = 1; 
            }
            else if(s[i]=='('){
                st.push(res);
                st.push(sign);
                res = 0;
                sign = 1;
                num = 0;
            }
            else if(s[i]==')'){
                res = res + num * sign;
                num = 0;
                long long y = st.top();
                st.pop();
                long long x = st.top();
                st.pop();
                res = res*y + x;
            }
            i++;
        }
        res = res + num * sign;
        return res;
    }
};