class Solution {
public:
    string resultingString(string s) {
       stack<char> st;
       for(int i = 0; i < s.size(); i++){
        if(!st.empty() and abs(s[i]- st.top())==1){
            st.pop();
        }
        else if(!st.empty() and abs(s[i]- st.top())==25){
            st.pop();
        }
        else{
            st.push(s[i]);
        }
       }
       if(st.empty()){
        return "";
       }
       string res;
       while(!st.empty()){
        res.push_back(st.top());
        st.pop();
       }
       reverse(res.begin(), res.end());
       return res;
    }
};