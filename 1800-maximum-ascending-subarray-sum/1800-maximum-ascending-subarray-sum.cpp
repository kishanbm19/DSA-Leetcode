class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int sum=0,maxs=0;
        if(nums.size()==1)return nums[0];
        for(int i=0;i<nums.size()-1;i++){
            if(sum==0)sum+=nums[i];maxs=max(maxs,sum);
           
             if(nums[i]<nums[i+1]){sum+=nums[i+1];}
             else sum=0;
              maxs=max(maxs,sum);
        }
        return maxs;
    }
};