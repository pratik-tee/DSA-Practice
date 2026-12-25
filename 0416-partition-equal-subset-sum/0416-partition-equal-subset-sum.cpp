class Solution {
public:
    bool pratik(vector<int>& nums,int total,int i,vector<vector<int>>&dp){
        if(i==nums.size()){
         return false;
        }
        if(total==0) return true;
        if(dp[i][total]!=-1) return dp[i][total];
        bool take=false;
        if(total>=nums[i]) take=pratik(nums,total-nums[i],i+1,dp);
        bool not_take=pratik(nums,total,i+1,dp);
        return dp[i][total]=take || not_take;

    }
    bool canPartition(vector<int>& nums) {
        int total=accumulate(nums.begin(),nums.end(),0);
        //sort(nums.begin(),nums.end());
        if(total%2!=0) return false;
        int n=nums.size();
        int sum=total/2;
        vector<vector<int>>dp(n,vector<int>(sum+1,-1));
        return pratik(nums,sum,0,dp);
    }
};