class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        sort(bulbs.begin(),bulbs.end());
        int count=1;
        vector<int>ans;
        for(int i=1;i<n;i++){
            if(bulbs[i]==bulbs[i-1]) count++;
            else{
                if(count%2!=0) ans.push_back(bulbs[i-1]);
                count=1; 
            }
        }
        if(count%2!=0) ans.push_back(bulbs[n-1]);
        return ans;
    }
};