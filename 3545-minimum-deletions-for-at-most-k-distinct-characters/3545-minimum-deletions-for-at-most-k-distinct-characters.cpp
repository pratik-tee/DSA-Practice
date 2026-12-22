class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        int cnt=0;
        for(char ch:s){
            mp[ch]++;
        }
       vector<int>ans;
       for(auto k:mp){
        ans.push_back(k.second);
       }
       sort(ans.rbegin(),ans.rend());
       for(int i=k;i<ans.size();i++){
          cnt+=ans[i];
       }
       return cnt;
    }
};