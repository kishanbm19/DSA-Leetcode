class Solution {
    void solve(int i,vector<vector<int>>&ans,vector<int>&temp,vector<int>&nums){
            if(i==nums.size()){ans.push_back(temp);return;}
            temp.push_back(nums[i]);
            solve(i+1,ans,temp,nums);
            temp.pop_back();
            solve(i+1,ans,temp,nums);

    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
     vector<int>temp;
     vector<vector<int>>ans;
     
     solve(0,ans,temp,nums);
     return ans;
    }
};