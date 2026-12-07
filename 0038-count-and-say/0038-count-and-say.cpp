class Solution {
public:
string rle(string &start){
    string res;
    int idx = 0;
    while(idx< start.size()){
        char x = start[idx];
        int count = 0;
        while(idx< start.size() and start[idx]==x){
          count++;
          idx++;
        }
        res = res + to_string(count);
        res.push_back(x);
    }
    
    return res;
}
    string countAndSay(int n) {
        string start = "1";
        if(n==1){
            return "1";
        }
        string x;
        for(int i = 2; i <=n; i++){
            x = rle(start);
            start  = x;
        }
        return x;
    }
};