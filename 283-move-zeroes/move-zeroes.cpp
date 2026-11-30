class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i=0,n=nums.size();
        for(int j=1;j<n;j++){
            if(nums[i]==0 and nums[j]!=0) swap(nums[i++],nums[j]);
            else if( nums[i]==0 and nums[j]==0) continue;
            else i++;
        }
    }
};