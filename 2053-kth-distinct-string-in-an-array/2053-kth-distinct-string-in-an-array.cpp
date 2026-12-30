class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int>mp;
        for(string c:arr){
            mp[c]++;
        }
        int count=0;
        for(auto p:arr){
            if(mp[p]==1) count++;
            if(count==k) return p;
        }
        return "";
    }
};