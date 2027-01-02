class Solution {
public:
    int secondHighest(string s) {
        set<int,greater<int>>st;
        for(auto ch:s){
            if(ch>='0' && ch<='9'){
                st.insert(ch-'0');
            }
        }
        if(s.size()<2) return -1;
        int i=0;
        for(int x:st){
           if(i==1) return x;
           i++;
        }
        return -1;
    }
};