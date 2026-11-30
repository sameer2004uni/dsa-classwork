class Solution {
public:
    int solve(int i,int prev,vector<int>&nums,vector<vector<int>>&dp){
        int previndex=prev+1;
        if(i==nums.size())return 0;
        if(dp[i][previndex]!=-1){
            return dp[i][previndex];
        }
        int nottake=solve(i+1,prev,nums,dp);
        int take=0;
        if(prev==-1 || nums[i]>nums[prev]){
            take=1+solve(i+1,i,nums,dp);
        }
        return dp[i][previndex]=max(take,nottake);
        
    }
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return solve(0,-1,nums,dp);
    }
};